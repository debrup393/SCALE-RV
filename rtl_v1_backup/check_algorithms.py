"""Python transliteration of the RTL arithmetic (fp32_add.sv, vmxdotp_unit.sv stage 2,
mx_quantizer.sv) checked bit-exactly against numpy / the scalerv model.
    python3 rtl/check_algorithms.py
"""
import numpy as np, math, sys
import os; sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), ".."))
from scalerv.mx import *
from scalerv.mx.formats import round_to_elements
rng=np.random.default_rng(0)
def f2b(f): return int(np.float32(f).view(np.uint32))
def b2f(b): return np.uint32(b).view(np.float32)

def fp32_add(a,b):
    sa,ea,fa=a>>31,(a>>23)&255,a&0x7FFFFF
    sb,eb,fb=b>>31,(b>>23)&255,b&0x7FFFFF
    if (ea==255 and fa) or (eb==255 and fb): return 0x7FC00000
    if ea==255 and eb==255: return a if sa==sb else 0x7FC00000
    if ea==255: return a
    if eb==255: return b
    az,bz=ea==0,eb==0
    if az and bz: return (sa&sb)<<31
    if az: return b
    if bz: return a
    swap = ((ea<<23)|fa) < ((eb<<23)|fb)
    if swap: ex,mx,sx,ey,my,sy=eb,(1<<23)|fb,sb,ea,(1<<23)|fa,sa
    else: ex,mx,sx,ey,my,sy=ea,(1<<23)|fa,sa,eb,(1<<23)|fb,sb
    d=ex-ey; X=mx<<3
    if d>=27: Y=1
    else:
        Y=((my<<3)>>d) | (1 if ((my<<3)&((1<<d)-1)) else 0)
    e=ex
    if sx==sy:
        S=X+Y
        if S>>27: S=(S>>1)|(S&1); e+=1
    else:
        S=X-Y
        lz=0
        for i in range(26,-1,-1):
            if (S>>i)&1: break
            lz+=1
        S=(S<<lz)&((1<<28)-1); e-=lz
    if S==0: return 0
    m24=(S>>3)&0xFFFFFF; g=(S>>2)&1; r=(S>>1)&1; st=S&1
    rup=g&(r|st|(m24&1)); m25=m24+rup
    if m25>>24: m24=m25>>1; e+=1
    else: m24=m25
    if e>=255: return (sx<<31)|(0xFF<<23)
    if e<=0: return sx<<31
    return (sx<<31)|(e<<23)|(m24&0x7FFFFF)

bad=0
for _ in range(200000):
    kind=rng.integers(4)
    a=np.float32(rng.normal()*10.0**rng.integers(-5,5)); b=np.float32(rng.normal()*10.0**rng.integers(-5,5))
    if kind==1: b=np.float32(-a*(1+rng.normal()*1e-6))
    if kind==2: b=np.float32(a*2.0**-rng.integers(20,40))
    if kind==3: b=-a
    ref=np.float32(a)+np.float32(b)
    if abs(ref)<1.2e-38 and ref!=0: continue
    got=fp32_add(f2b(a),f2b(b))
    if got!=f2b(ref) and not (ref==0 and b2f(got)==0):
        bad+=1
        if bad<5: print('add mismatch',a,b,ref,b2f(got))
print('fp32_add mismatches',bad)

def int2fp(isum, sa, sb):
    if sa==255 or sb==255: return 0x7FC00000
    neg=isum<0; mag=-isum if neg else isum
    if mag==0: return 0
    pos=mag.bit_length()-1
    norm=(mag<<(46-pos))&((1<<47)-1)
    m24=norm>>23; g=(norm>>22)&1; st=1 if norm&((1<<22)-1) else 0
    rup=g&(st|(m24&1)); m25=m24+rup
    eb=pos+sa+sb-145
    if m25>>24: m24=m25>>1; eb+=1
    else: m24=m25
    if eb>=255: return (neg<<31)|(0xFF<<23)
    if eb<=0: return neg<<31
    return (neg<<31)|(eb<<23)|(m24&0x7FFFFF)
bad=0
for _ in range(100000):
    isum=int(rng.integers(-2**41,2**41))>>int(rng.integers(0,40))
    sa,sb=int(rng.integers(60,200)),int(rng.integers(60,200))
    ref=scaled_product(isum,sa,sb)
    if abs(ref)<1.2e-38 and ref!=0: continue
    if int2fp(isum,sa,sb)!=f2b(ref) and not(ref==0): bad+=1
print('int2fp mismatches',bad)

def to_elem(x, X, fp8):
    E=(x>>23)&255; mb=3 if fp8 else 1; bias=7 if fp8 else 1; emin=1-bias; emax=8 if fp8 else 2
    emaxf=15 if fp8 else 3; maxmag=0x7E if fp8 else 7
    if E==0 or (E==255 and x&0x7FFFFF): mag=0
    elif E==255: mag=maxmag
    else:
        u=E-127-X
        if u>emax: mag=maxmag
        else:
            sig=(1<<23)|(x&0x7FFFFF); rp=(u if u>=emin else emin)-mb; s=23+rp-u
            if s>30: n=0
            else:
                q=sig>>s; g=(sig>>(s-1))&1; st=1 if sig&((1<<(s-1))-1) else 0
                n=q+(1 if (g and (st or q&1)) else 0)
            if u>=emin:
                if n==1<<(mb+1): n=1<<mb; u+=1
                if u+bias>emaxf: mag=maxmag
                else:
                    mag=((u+bias)<<mb)|(n-(1<<mb))
                    if mag>maxmag: mag=maxmag
            else: mag=n
    if mag and x>>31: return mag|(0x80 if fp8 else 0x08)
    return mag
def quant(vals, fmt):
    fp8 = fmt is MXFP8
    amax=0
    for v in vals:
        xa=f2b(v)&0x7FFFFFFF
        if (xa>>23)==0 or ((xa>>23)==255 and xa&0x7FFFFF): xa=0
        amax=max(amax,xa)
    X=-127 if amax==0 else (amax>>23)-127-(8 if fp8 else 2)
    X=max(-127,min(127,X))
    return [to_elem(f2b(v),X,fp8) for v in vals], X+127
bad=0
for _ in range(20000):
    fmt=[MXFP4,MXFP8][rng.integers(2)]; k=[8,16,32][rng.integers(3)]
    vals=(rng.normal(size=k)*10.0**rng.integers(-3,3)).astype(np.float32)
    if rng.random()<0.3: vals[rng.integers(k)]*=50
    if rng.random()<0.2: vals[:k//2]=0
    if rng.random()<0.2:  # exact ties
        vals=(rng.integers(-16,16,size=k)*0.25).astype(np.float32)
    codes,sc=quantize_block(vals,fmt)
    c2,s2=quant(vals,fmt)
    if sc!=s2 or list(codes)!=c2:
        bad+=1
        if bad<4: print('quant mismatch', fmt.name, vals, codes, c2, sc, s2)
print('quant mismatches',bad)
