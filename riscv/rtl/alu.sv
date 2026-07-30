`timescale 1ps/1ps

module alu #(
    parameter int unsigned XLEN = 32
) (
    input  logic [XLEN-1:0] rs1_i,
    input  logic [XLEN-1:0] rs2_i,
    input  logic [XLEN-1:0] imm_i,

    input  logic [3:0] operation_i,
    input  logic       op_b_sel_i,  // 1: immediate, 0: rs2

    output logic [XLEN-1:0] result_o
);

    localparam logic [3:0]
        ALU_ADD  = 4'b0000,
        ALU_SUB  = 4'b0001,
        ALU_AND  = 4'b0010,
        ALU_OR   = 4'b0011,
        ALU_XOR  = 4'b0100,
        ALU_SLL  = 4'b0101,
        ALU_SRL  = 4'b0110,
        ALU_SRA  = 4'b0111,
        ALU_LUI  = 4'b1000,
        ALU_SLT  = 4'b1001,
        ALU_SLTU = 4'b1010;

    localparam int unsigned SHAMT_W =
        (XLEN > 1) ? $clog2(XLEN) : 1;

    logic [XLEN-1:0] operand_b;

    // ALU operand-B selection:
    // 0 -> rs2
    // 1 -> immediate
    assign operand_b = op_b_sel_i ? imm_i : rs2_i;

    always_comb begin
        result_o = '0;

        case (operation_i)

            ALU_ADD:
                result_o = rs1_i + operand_b;

            ALU_SUB:
                result_o = rs1_i - operand_b;

            ALU_AND:
                result_o = rs1_i & operand_b;

            ALU_OR:
                result_o = rs1_i | operand_b;

            ALU_XOR:
                result_o = rs1_i ^ operand_b;

            ALU_SLL:
                result_o =
                    rs1_i << operand_b[SHAMT_W-1:0];

            ALU_SRL:
                result_o =
                    rs1_i >> operand_b[SHAMT_W-1:0];

            ALU_SRA:
                result_o =
                    $signed(rs1_i) >>>
                    operand_b[SHAMT_W-1:0];

            // LUI must always return the immediate.
            ALU_LUI:
                result_o = imm_i;

            ALU_SLT:
                result_o = {
                    {(XLEN-1){1'b0}},
                    ($signed(rs1_i) < $signed(operand_b))
                };

            ALU_SLTU:
                result_o = {
                    {(XLEN-1){1'b0}},
                    (rs1_i < operand_b)
                };

            default:
                result_o = '0;

        endcase
    end

endmodule