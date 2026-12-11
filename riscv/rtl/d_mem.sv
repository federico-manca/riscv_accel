`timescale 1ps/1ps

module d_mem #(
    parameter int unsigned DEPTH = 4096,
    parameter              INIT_FILE = ""
) (
    input  logic        clk,
    input  logic        rst,

    input  logic [31:0] dmem_data_in,
    output logic [31:0] dmem_data_out,
    input  logic [31:0] dmem_addr,
    input  logic        dmem_wen,
    input  logic [3:0]  dmem_be,
    input  logic        dmem_ren
);

    localparam int unsigned ADDR_WIDTH = $clog2(DEPTH);

    logic [31:0] mem [0:DEPTH-1];
    logic [ADDR_WIDTH-1:0] word_addr;

    // RISC-V addresses are byte addresses.
    assign word_addr = dmem_addr[ADDR_WIDTH+1:2];

    // Synchronous write: compatible with a single-cycle store.
    // Same image as imem, so .rodata/.data are visible to loads (Harvard, shared addresses).
    initial if (INIT_FILE != "") $readmemh(INIT_FILE, mem);

    always_ff @(posedge clk) begin
        if (!rst && dmem_wen)
            for (int b = 0; b < 4; b++)
                if (dmem_be[b])
                    mem[word_addr][8*b +: 8] <= dmem_data_in[8*b +: 8];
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