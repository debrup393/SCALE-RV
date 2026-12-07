module vcd_dumper;
    initial begin
        $dumpfile("build/scalerv_core.vcd");
        $dumpvars(0, tb_scalerv_core);
    end
endmodule
