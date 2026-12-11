`timescale 1ps/1ps


module simple_rv (
    input  logic        clk,
    input  logic        rst,

    // Instruction memory interface
    input  logic [31:0] imem_data,
    output logic [31:0] imem_addr,
    output logic        imem_en,

    // Data memory interface
    output logic [31:0] dmem_data_in,
    input  logic [31:0] dmem_data_out,
    output logic [31:0] dmem_addr,
    output logic        dmem_wen,
    output logic [3:0]  dmem_be,
    output logic        dmem_ren
);


/*-------------------------------*/
/*     FETCH                     */
/*-------------------------------*/

logic [31:0] pc;
logic [31:0] pc_next;
logic [31:0] instr;

always_ff @(posedge clk) begin
    if (rst)
        pc <= 32'h0000_0000;
    else
        pc <= pc_next;
end

assign imem_en   = 1'b1;
assign imem_addr = pc;
assign instr     = imem_data;


/*-------------------------------*/
/*     DECODE                    */
/*-------------------------------*/

logic [6:0] opcode;
logic [6:0] funct7;
logic [2:0] funct3;
logic [4:0] rs1;
logic [4:0] rs2;
logic [4:0] rd;

logic dR;
logic dI;
logic dS;
logic dB;
logic dL;
logic dJAL;
logic dJALR;
logic dU;
logic dAU;

logic [31:0] imm_i;
logic [31:0] imm_st;
logic [31:0] imm_ld;
logic [31:0] imm_br;
logic [31:0] imm_jal;
logic [31:0] imm_jalr;
logic [31:0] imm_u;
logic [4:0]  imm_shift;

logic dmem_wen_d;
logic dmem_ren_d;
logic rf_wen;
logic opb_is_imm;

logic [31:0] rs1_value;
logic [31:0] rs2_value;
logic [31:0] wb;

logic [31:0] reg_file [0:31];

integer i;

always_ff @(posedge clk) begin
    if (rst) begin
        for (i = 0; i < 32; i = i + 1)
            reg_file[i] <= 32'b0;
    end
    else if (rf_wen && (rd != 5'd0)) begin
        reg_file[rd] <= wb;
    end
end

// Explicitly force x0 to zero on reads.
assign rs1_value = (rs1 == 5'd0) ? 32'b0 : reg_file[rs1];
assign rs2_value = (rs2 == 5'd0) ? 32'b0 : reg_file[rs2];


// Opcodes
localparam logic [6:0] OP     = 7'b0110011;
localparam logic [6:0] OPIMM  = 7'b0010011;
localparam logic [6:0] LOAD   = 7'b0000011;
localparam logic [6:0] STORE  = 7'b0100011;
localparam logic [6:0] BRANCH = 7'b1100011;
localparam logic [6:0] JAL    = 7'b1101111;
localparam logic [6:0] JALR   = 7'b1100111;
localparam logic [6:0] LUI    = 7'b0110111;
localparam logic [6:0] AUIPC  = 7'b0010111;


// Control-unit instance
control_unit decoder_u (
    .instr_i       (instr),
    .opcode_o      (opcode),
    .funct7_o      (funct7),
    .funct3_o      (funct3),
    .rs1_o         (rs1),
    .rs2_o         (rs2),
    .R_o           (dR),
    .I_o           (dI),
    .S_o           (dS),
    .L_o           (dL),
    .B_o           (dB),
    .JAL_o         (dJAL),
    .JALR_o        (dJALR),
    .U_o           (dU),
    .AU_o          (dAU),
    .rd_o          (rd),
    .rf_wen_o      (rf_wen),
    .imm_i_o       (imm_i),
    .imm_ld_o      (imm_ld),
    .imm_st_o      (imm_st),
    .imm_br_o      (imm_br),
    .imm_jal_o     (imm_jal),
    .imm_jalr_o    (imm_jalr),
    .imm_shift_o   (imm_shift),
    .imm_u_o       (imm_u),
    .opb_is_imm_o  (opb_is_imm),
    .dmem_wen_o    (dmem_wen_d),
    .dmem_ren_o    (dmem_ren_d)
);


/*-------------------------------*/
/*     EXECUTE                   */
/*-------------------------------*/

logic [31:0] imm_alu;
logic [31:0] alu_result;
logic [3:0]  alu_op_sel;

logic shift_immediate;

assign shift_immediate =
    dI && ((funct3 == 3'b001) || (funct3 == 3'b101));

always_comb begin
    if (dS)
        imm_alu = imm_st;
    else if (dL)
        imm_alu = imm_ld;
    else if (dJALR)
        imm_alu = imm_jalr;
    else if (shift_immediate)
        imm_alu = {27'b0, imm_shift};
    else if (dI)
        imm_alu = imm_i;
    else if (dU)
        imm_alu = imm_u;
    else
        imm_alu = 32'b0;
end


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


always_comb begin
    alu_op_sel = ALU_ADD;

    case (opcode)

        OP: begin
            case (funct3)
                3'b000:
                    alu_op_sel = funct7[5] ? ALU_SUB : ALU_ADD;

                3'b001: alu_op_sel = ALU_SLL;
                3'b010: alu_op_sel = ALU_SLT;
                3'b011: alu_op_sel = ALU_SLTU;
                3'b100: alu_op_sel = ALU_XOR;

                3'b101:
                    alu_op_sel = funct7[5] ? ALU_SRA : ALU_SRL;

                3'b110: alu_op_sel = ALU_OR;
                3'b111: alu_op_sel = ALU_AND;

                default:
                    alu_op_sel = ALU_ADD;
            endcase
        end

        OPIMM: begin
            case (funct3)
                3'b000: alu_op_sel = ALU_ADD;   // ADDI
                3'b001: alu_op_sel = ALU_SLL;   // SLLI
                3'b010: alu_op_sel = ALU_SLT;   // SLTI
                3'b011: alu_op_sel = ALU_SLTU;  // SLTIU
                3'b100: alu_op_sel = ALU_XOR;   // XORI

                3'b101:
                    alu_op_sel = funct7[5] ? ALU_SRA : ALU_SRL;

                3'b110: alu_op_sel = ALU_OR;    // ORI
                3'b111: alu_op_sel = ALU_AND;   // ANDI

                default:
                    alu_op_sel = ALU_ADD;
            endcase
        end

        LUI:
            alu_op_sel = ALU_LUI;

        LOAD,
        STORE,
        JALR:
            alu_op_sel = ALU_ADD;

        default:
            alu_op_sel = ALU_ADD;

    endcase
end


alu #(
    .XLEN(32)
) alu_u (
    .rs1_i       (rs1_value),
    .rs2_i       (rs2_value),
    .imm_i       (imm_alu),
    .operation_i (alu_op_sel),
    .op_b_sel_i  (opb_is_imm),
    .result_o    (alu_result)
);


/*-------------------------------*/
/*     DATA MEMORY               */
/*-------------------------------*/

logic [31:0] store_data;

assign dmem_addr = alu_result;
assign dmem_wen  = dmem_wen_d;
assign dmem_ren  = dmem_ren_d;

// Sub-word stores: replicate the data on every lane, enable only the addressed bytes.
always_comb begin
    case (funct3)
        3'b000: begin store_data = {4{rs2_value[7:0]}};  dmem_be = 4'b0001 << dmem_addr[1:0];       end // SB
        3'b001: begin store_data = {2{rs2_value[15:0]}}; dmem_be = 4'b0011 << {dmem_addr[1], 1'b0}; end // SH
        default: begin store_data = rs2_value;           dmem_be = 4'b1111;                         end // SW
    endcase
end

assign dmem_data_in = store_data;


/*-------------------------------*/
/*     BRANCH AND JUMP           */
/*-------------------------------*/

logic [31:0] pc_plus_4;
logic [31:0] jal_target;
logic [31:0] jalr_target;

logic beq;
logic bne;
logic blt;
logic bge;
logic bltu;
logic bgeu;
logic br_taken;

assign pc_plus_4 = pc + 32'd4;

assign beq  = (funct3 == 3'b000);
assign bne  = (funct3 == 3'b001);
assign blt  = (funct3 == 3'b100);
assign bge  = (funct3 == 3'b101);
assign bltu = (funct3 == 3'b110);
assign bgeu = (funct3 == 3'b111);

assign br_taken =
    dB &&
    (
        (beq  && (rs1_value == rs2_value)) ||
        (bne  && (rs1_value != rs2_value)) ||
        (blt  && ($signed(rs1_value) <  $signed(rs2_value))) ||
        (bge  && ($signed(rs1_value) >= $signed(rs2_value))) ||
        (bltu && (rs1_value <  rs2_value)) ||
        (bgeu && (rs1_value >= rs2_value))
    );

assign jal_target  = pc + imm_jal;
assign jalr_target = (rs1_value + imm_jalr) & 32'hFFFF_FFFE;

always_comb begin
    if (dJAL)
        pc_next = jal_target;
    else if (dJALR)
        pc_next = jalr_target;
    else if (br_taken)
        pc_next = pc + imm_br;
    else
        pc_next = pc_plus_4;
end


/*-------------------------------*/
/*     WRITE BACK                */
/*-------------------------------*/

logic [31:0] load_data;
logic [31:0] load_word;

// Sub-word loads: move the addressed byte/halfword to bit 0.
assign load_word = dmem_data_out >> {dmem_addr[1:0], 3'b000};
logic [31:0] auipc_result;

assign auipc_result = pc + imm_u;

always_comb begin
    case (funct3)
        3'b000:
            load_data = {
                {24{load_word[7]}},
                load_word[7:0]
            }; // LB

        3'b001:
            load_data = {
                {16{load_word[15]}},
                load_word[15:0]
            }; // LH

        3'b010:
            load_data = dmem_data_out; // LW

        3'b100:
            load_data = {
                24'b0,
                load_word[7:0]
            }; // LBU

        3'b101:
            load_data = {
                16'b0,
                load_word[15:0]
            }; // LHU

        default:
            load_data = dmem_data_out;
    endcase
end

assign wb =
    dL              ? load_data :
    (dJAL || dJALR) ? pc_plus_4 :
    dAU             ? auipc_result :
                       alu_result;

endmodule