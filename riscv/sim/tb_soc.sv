`timescale 1ns/1ps

module tb_soc;

    localparam logic [31:0] EXPECTED_RESULT = 32'h0050d9c0;  // ml/scripts/golden_model.py
    localparam int unsigned MAX_CYCLES = 20_000_000;  // software baseline runs millions of cycles

    logic clk;
    logic rst;
    logic [31:0] debug_result;

    int unsigned cycle_count;

    soc_top #(
        .IMEM_DEPTH    (16384),
        .DMEM_DEPTH    (16384),
        .IMEM_INIT_FILE("build/program.hex")
    ) dut (
        .clk         (clk),
        .rst         (rst),
        .debug_result(debug_result)
    );

    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk;
    end

    initial begin
        rst = 1'b1;
        cycle_count = 0;

        repeat (5) @(posedge clk);
        rst = 1'b0;
    end

    always @(posedge clk) begin
        if (!rst) begin
            cycle_count <= cycle_count + 1;

            if (debug_result == EXPECTED_RESULT) begin
                $display(
                    "PASS: debug_result = 0x%08x after %0d cycles",
                    debug_result,
                    cycle_count
                );
                $finish;
            end

            else if (debug_result != 32'b0) begin
                $error(
                    "FAIL: debug_result = 0x%08x, expected 0x%08x",
                    debug_result,
                    EXPECTED_RESULT
                );
                $fatal(1);
            end

            if (cycle_count >= MAX_CYCLES) begin
                $error(
                    "TIMEOUT: debug_result = 0x%08x, expected 0x%08x",
                    debug_result,
                    EXPECTED_RESULT
                );
                $fatal(1);
            end
        end
    end

    // Firmware checkpoints: a store to 0x1000_0008 prints the cycle count.
    int unsigned last_mark_cycle = 0;

    always @(posedge clk) begin
        if (!rst && dut.dmem_wen && dut.dmem_addr == 32'h1000_0008) begin
            $display("MARK %0d at cycle %0d (+%0d)",
                     dut.dmem_data_in, cycle_count, cycle_count - last_mark_cycle);
            last_mark_cycle <= cycle_count;
        end
    end

    // Waveform only on request (make waveform): a full run is millions of cycles.
    initial begin
        if ($test$plusargs("trace")) begin
            $dumpfile("build/soc.vcd");
            $dumpvars(0, tb_soc);
        end
    end

endmodule
