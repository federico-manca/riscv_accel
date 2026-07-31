`timescale 1ns/1ps

module soc_top #(
    parameter int unsigned IMEM_DEPTH = 1024,
    parameter int unsigned DMEM_DEPTH = 4096,
    parameter              IMEM_INIT_FILE = "build/program.hex"
) (
    input  logic        clk,
    input  logic        rst,
    output logic [31:0] debug_result
);

    logic [31:0] imem_addr;
    logic [31:0] imem_data;
    logic        imem_en;

    logic [31:0] dmem_data_in;
    logic [31:0] dmem_data_out;
    logic [31:0] dmem_addr;
    logic        dmem_wen;
    logic        dmem_ren;

    localparam logic [31:0] DEBUG_ADDR = 32'h1000_0004;

    logic debug_sel;
    logic ram_wen;
    logic ram_ren;

    assign debug_sel = (dmem_addr == DEBUG_ADDR);
    assign ram_wen   = dmem_wen && !debug_sel;
    assign ram_ren   = dmem_ren && !debug_sel;

    simple_rv processor_u (
        .clk            (clk),
        .rst            (rst),

        .imem_data      (imem_data),
        .imem_addr      (imem_addr),
        .imem_en        (imem_en),

        .dmem_data_in   (dmem_data_in),
        .dmem_data_out  (dmem_data_out),
        .dmem_addr      (dmem_addr),
        .dmem_wen       (dmem_wen),
        .dmem_ren       (dmem_ren)
    );

    i_mem #(
        .DEPTH     (IMEM_DEPTH),
        .INIT_FILE (IMEM_INIT_FILE)
    ) instruction_memory_u (
        .imem_en   (imem_en),
        .imem_addr (imem_addr),
        .imem_data (imem_data)
    );

    d_mem #(
        .DEPTH (DMEM_DEPTH)
    ) data_memory_u (
        .clk            (clk),
        .rst            (rst),
        .dmem_data_in   (dmem_data_in),
        .dmem_data_out  (dmem_data_out),
        .dmem_addr      (dmem_addr),
        .dmem_wen       (ram_wen),
        .dmem_ren       (ram_ren)
    );

    /*
     * Memory-mapped debug register.
     *
     * A store to 0x10000004 updates debug_result.
     */
    always_ff @(posedge clk) begin
        if (rst)
            debug_result <= 32'b0;
        else if (dmem_wen && debug_sel)
            debug_result <= dmem_data_in;
    end

endmodule