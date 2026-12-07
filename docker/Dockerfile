FROM ubuntu:24.04
ENV DEBIAN_FRONTEND=noninteractive
RUN apt-get update && apt-get install -y --no-install-recommends \
    verilator yosys iverilog nextpnr-ecp5 make g++ python3 python3-pip ca-certificates \
    && rm -rf /var/lib/apt/lists/*
WORKDIR /work
RUN pip install --break-system-packages "numpy>=2"
