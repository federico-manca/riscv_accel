`timescale 1ps/1ps

`include "config.sv"


module peripheral_interconnect (
    input  logic [31:0] addr_i,

    output logic [3:0]  sel_o,

    input  logic [3:0][31:0] rdata_i,
    output logic [31:0] rdata_o
);

    always_comb begin
        sel_o   = 4'b0000;
        rdata_o = 32'b0;

        if (
            (addr_i >= `VG_PREDICTOR_START_ADDR) &&
            (addr_i <= `VG_PREDICTOR_END_ADDR)
        ) begin
            sel_o[0] = 1'b1;
            rdata_o  = rdata_i[0];
        end
    end

endmodule