`timescale 1ns/1ps


/*
OFFSET: INPUT-MEMORY (N_IN words, Q16.16)
        0x10 - 0x14 - 0x18 - 0x1C
        0x20 - 0x24 - 0x28

        DONE/IDLE REG
        0x04 

        RESULT
        0x40

        START (write 1 to START)
        0x00


        

*/

module accelerator_wrapper #(
    parameter int unsigned N_IN = 7
) (
    input  logic        clk,
    input  logic        rst,

    input  logic        sel_i,
    input  logic        wen_i,
    input  logic        ren_i,
    input  logic [31:0] addr_i,
    input  logic [31:0] wdata_i,

    output logic [31:0] rdata_o
);

    logic [31:0] input_mem [0:N_IN-1];

    logic [31:0] result_reg;
    logic        done_reg;

    logic hls_start;
    logic hls_done;
    logic hls_ready;
    logic hls_idle;

    logic [31:0] hls_result;
    logic        hls_result_valid;

    // HLS ap_memory port 0 (read-only, 1-cycle latency); port 1 unused.
    logic [$clog2(N_IN)-1:0] hls_addr0;
    logic        hls_ce0;
    logic [31:0] hls_q0;

    logic [7:0] offset;

    assign offset = addr_i[7:0];

    always_ff @(posedge clk) begin
        if (hls_ce0)
            hls_q0 <= (32'(hls_addr0) < N_IN) ? input_mem[hls_addr0] : 32'b0;
    end


    // -----------------------------------------------------
    // CPU writes input registers
    // -----------------------------------------------------

    always_ff @(posedge clk) begin
        if (rst) begin
            for (int i = 0; i < N_IN; i++)
                input_mem[i] <= 32'b0;
        end
        else if (sel_i && wen_i && offset >= 8'h10 && offset < 8'(8'h10 + 4 * N_IN))
            input_mem[(offset - 8'h10) >> 2] <= wdata_i;
    end


    // -----------------------------------------------------
    // Start: ap_ctrl_hs requires ap_start held until ap_ready
    // -----------------------------------------------------

    logic start_wr;
    assign start_wr = sel_i && wen_i && offset == 8'h00 && wdata_i[0];

    always_ff @(posedge clk) begin
        if (rst)
            hls_start <= 1'b0;
        else if (start_wr)
            hls_start <= 1'b1;
        else if (hls_ready)
            hls_start <= 1'b0;
    end


    // -----------------------------------------------------
    // Latch completion
    // -----------------------------------------------------

    always_ff @(posedge clk) begin
        if (rst)
            done_reg <= 1'b0;
        else if (start_wr)  // clear on the START write itself: the next STATUS read must not see the previous run's done
            done_reg <= 1'b0;
        else if (hls_done)
            done_reg <= 1'b1;
    end


    // -----------------------------------------------------
    // Capture result
    // -----------------------------------------------------

    always_ff @(posedge clk) begin
        if (rst)
            result_reg <= 32'b0;
        else if (hls_result_valid)
            result_reg <= hls_result;
    end


    // -----------------------------------------------------
    // CPU reads
    // -----------------------------------------------------

    always_comb begin
        rdata_o = 32'b0;

        if (sel_i && ren_i) begin
            if (offset >= 8'h10 && offset < 8'(8'h10 + 4 * N_IN))
                rdata_o = input_mem[(offset - 8'h10) >> 2];
            else case (offset)

                8'h04:
                    rdata_o = {
                        29'b0,
                        hls_idle,
                        hls_ready,
                        done_reg };

                8'h40:
                    rdata_o = result_reg;

                default:
                    rdata_o = 32'b0;

            endcase
        end
    end

top_vg hls_top_u (
    .INPUT_ARRAY_address0 (hls_addr0),
    .INPUT_ARRAY_ce0      (hls_ce0),
    .INPUT_ARRAY_d0       (),
    .INPUT_ARRAY_q0       (hls_q0),
    .INPUT_ARRAY_we0      (),

    .INPUT_ARRAY_address1 (),
    .INPUT_ARRAY_ce1      (),
    .INPUT_ARRAY_d1       (),
    .INPUT_ARRAY_q1       (32'b0),
    .INPUT_ARRAY_we1      (),

    .OUTPUT_ARRAY         (hls_result),

    .ap_clk               (clk),
    .ap_rst               (rst),
    .ap_start             (hls_start),

    .OUTPUT_ARRAY_ap_vld  (hls_result_valid),

    .ap_done              (hls_done),
    .ap_ready             (hls_ready),
    .ap_idle              (hls_idle)
);


endmodule


