`timescale 1ps/1ps

module d_mem #(
    parameter int unsigned DEPTH = 4096
) (
    input  logic        clk,
    input  logic        rst,

    input  logic [31:0] dmem_data_in,
    output logic [31:0] dmem_data_out,
    input  logic [31:0] dmem_addr,
    input  logic        dmem_wen,
    input  logic        dmem_ren
);

    localparam int unsigned ADDR_WIDTH = $clog2(DEPTH);

    logic [31:0] mem [0:DEPTH-1];
    logic [ADDR_WIDTH-1:0] word_addr;

    // RISC-V addresses are byte addresses.
    assign word_addr = dmem_addr[ADDR_WIDTH+1:2];

    // Synchronous write: compatible with a single-cycle store.
    always_ff @(posedge clk) begin
        if (!rst && dmem_wen)
            mem[word_addr] <= dmem_data_in;
    end

    // Asynchronous/combinational read:
    // required by the current single-cycle load datapath.
    always_comb begin
        if (dmem_ren)
            dmem_data_out = mem[word_addr];
        else
            dmem_data_out = 32'b0;
    end

endmodule