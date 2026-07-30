`timescale 1ps/1ps

module i_mem #(
    parameter int unsigned DEPTH = 1024,
    parameter string INIT_FILE = "program.hex"
) (
    input  logic        imem_en,
    input  logic [31:0] imem_addr,
    output logic [31:0] imem_data
);

    localparam int unsigned ADDR_WIDTH = $clog2(DEPTH);

    logic [31:0] mem [0:DEPTH-1];
    logic [ADDR_WIDTH-1:0] word_addr;

    integer i;

    /*
     * RISC-V uses byte addresses.
     *
     * Each memory entry contains one 32-bit instruction, so the two
     * least-significant address bits are discarded.
     */
    assign word_addr = imem_addr[ADDR_WIDTH+1:2];

    /*
     * Initialize the instruction memory.
     *
     * This block runs once at the beginning of simulation. Many FPGA
     * synthesis tools can also use it to initialize ROM contents.
     */
    initial begin
        for (i = 0; i < DEPTH; i = i + 1)
            mem[i] = 32'h0000_0013; // RISC-V NOP: addi x0, x0, 0

        if (INIT_FILE != "")
            $readmemh(INIT_FILE, mem);
    end

    /*
     * Combinational read, required by the current single-cycle CPU.
     */
    always_comb begin
        if (imem_en)
            imem_data = mem[word_addr];
        else
            imem_data = 32'h0000_0013;
    end

endmodule