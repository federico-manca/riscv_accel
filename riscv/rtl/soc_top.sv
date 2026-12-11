`timescale 1ns/1ps

`include "config.sv"


module soc_top #(
    parameter int unsigned IMEM_DEPTH = 32768,  // 128 KiB, must match firmware/linker.ld
    parameter int unsigned DMEM_DEPTH = 32768,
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
    logic [3:0]  dmem_be;

    localparam logic [31:0] DEBUG_ADDR = 32'h1000_0004;

    logic [31:0] data_o;

    logic debug_sel;
    logic ram_wen;
    logic ram_ren;

    logic per_wen, per_ren;

    logic [3:0]  psel;
    logic [3:0][31:0] per_data_i;
    logic [31:0] per_data_o;

    logic is_peripheral;

    assign is_peripheral = (dmem_addr >= `PERIPHERAL_ADDRESS) ? 1 : 0;

    // 0x1000_00xx: debug window, never RAM. 0x04 = result; other offsets are
    // markers the testbench watches (e.g. 0x08 = cycle-count checkpoints).
    assign debug_sel = (dmem_addr[31:8] == DEBUG_ADDR[31:8]);

    assign ram_wen   = dmem_wen && !debug_sel && (!is_peripheral);
    assign ram_ren   = dmem_ren && !debug_sel && (!is_peripheral);

    assign per_ren   = dmem_ren && !debug_sel && (is_peripheral);
    assign per_wen   = dmem_wen && !debug_sel && (is_peripheral);

    assign data_o =
    per_ren ? per_data_o :
    ram_ren ? dmem_data_out :
              32'b0;

    simple_rv processor_u (
        .clk            (clk),
        .rst            (rst),

        .imem_data      (imem_data),
        .imem_addr      (imem_addr),
        .imem_en        (imem_en),

        .dmem_data_in   (dmem_data_in),
        .dmem_data_out  (data_o),
        .dmem_addr      (dmem_addr),
        .dmem_wen       (dmem_wen),
        .dmem_be        (dmem_be),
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
        .DEPTH     (DMEM_DEPTH),
        .INIT_FILE (IMEM_INIT_FILE)
    ) data_memory_u (
        .clk            (clk),
        .rst            (rst),
        .dmem_data_in   (dmem_data_in),
        .dmem_data_out  (dmem_data_out),
        .dmem_addr      (dmem_addr),
        .dmem_wen       (ram_wen),
        .dmem_be        (dmem_be),
        .dmem_ren       (ram_ren)
    );


    peripheral_interconnect interconnect_u (
    .addr_i  (dmem_addr),
    .sel_o   (psel),
    .rdata_i (per_data_i),
    .rdata_o (per_data_o)
    );


    accelerator_wrapper peripheral_0 (
    .clk,
    .rst,

    .sel_i (psel[0]),
    .wen_i (per_wen),
    .ren_i (per_ren),
    .addr_i (dmem_addr),
    .wdata_i (dmem_data_in),
    .rdata_o (per_data_i[0])
);

    /*
     * Memory-mapped debug register.
     *
     * A store to 0x10000004 updates debug_result.
     */
    always_ff @(posedge clk) begin
        if (rst)
            debug_result <= 32'b0;
        else if (dmem_wen && dmem_addr == DEBUG_ADDR)
            debug_result <= dmem_data_in;
    end

endmodule