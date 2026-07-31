`timescale 1ps/1ps

module control_unit (
    input logic [31:0] instr_i,

    // Instruction fields
    output logic [6:0] opcode_o,
    output logic [6:0] funct7_o,
    output logic [2:0] funct3_o,
    output logic [4:0] rs1_o,
    output logic [4:0] rs2_o,

    // Instruction type controls
    output logic R_o,
    output logic I_o,
    output logic B_o,
    output logic L_o,
    output logic S_o,
    output logic JAL_o,
    output logic JALR_o,
    output logic U_o,
    output logic AU_o,

    // Destination register and register-file write enable
    output logic [4:0] rd_o,
    output logic       rf_wen_o,

    // Decoded immediates
    output logic [31:0] imm_i_o,
    output logic [31:0] imm_ld_o,
    output logic [31:0] imm_st_o,
    output logic [31:0] imm_br_o,
    output logic [31:0] imm_jal_o,
    output logic [31:0] imm_jalr_o,
    output logic [4:0]  imm_shift_o,
    output logic [31:0] imm_u_o,

    // ALU operand-B selector
    output logic opb_is_imm_o,

    // Data-memory controls
    output logic dmem_wen_o,
    output logic dmem_ren_o
);

    // RV32I opcodes
    localparam logic [6:0]
        OP     = 7'b0110011,
        OPIMM  = 7'b0010011,
        LOAD   = 7'b0000011,
        STORE  = 7'b0100011,
        BRANCH = 7'b1100011,
        JAL    = 7'b1101111,
        JALR   = 7'b1100111,
        LUI    = 7'b0110111,
        AUIPC  = 7'b0010111;


    /*-------------------------------*/
    /*     INSTRUCTION FIELDS        */
    /*-------------------------------*/

    assign opcode_o = instr_i[6:0];
    assign rd_o     = instr_i[11:7];
    assign funct3_o = instr_i[14:12];
    assign rs1_o    = instr_i[19:15];
    assign rs2_o    = instr_i[24:20];
    assign funct7_o = instr_i[31:25];


    /*-------------------------------*/
    /*     IMMEDIATE GENERATION      */
    /*-------------------------------*/

    // I-type immediate:
    // imm[11:0] = instr[31:20]
    assign imm_i_o = {
        {20{instr_i[31]}},
        instr_i[31:20]
    };

    // Load immediate uses the I-type encoding.
    assign imm_ld_o = imm_i_o;

    // Store immediate:
    // imm[11:5] = instr[31:25]
    // imm[4:0]  = instr[11:7]
    assign imm_st_o = {
        {20{instr_i[31]}},
        instr_i[31:25],
        instr_i[11:7]
    };

    // Branch immediate:
    // imm[12]   = instr[31]
    // imm[11]   = instr[7]
    // imm[10:5] = instr[30:25]
    // imm[4:1]  = instr[11:8]
    // imm[0]    = 0
    assign imm_br_o = {
        {19{instr_i[31]}},
        instr_i[31],
        instr_i[7],
        instr_i[30:25],
        instr_i[11:8],
        1'b0
    };

    // JAL immediate:
    // imm[20]    = instr[31]
    // imm[19:12] = instr[19:12]
    // imm[11]    = instr[20]
    // imm[10:1]  = instr[30:21]
    // imm[0]     = 0
    assign imm_jal_o = {
        {11{instr_i[31]}},
        instr_i[31],
        instr_i[19:12],
        instr_i[20],
        instr_i[30:21],
        1'b0
    };

    // JALR uses an I-type immediate.
    assign imm_jalr_o = imm_i_o;

    // Shift amount for RV32 shift-immediate instructions.
    assign imm_shift_o = instr_i[24:20];

    // U-type immediate:
    // imm[31:12] = instr[31:12]
    // imm[11:0]  = 0
    assign imm_u_o = {
        instr_i[31:12],
        12'b0
    };


    /*-------------------------------*/
    /*     INSTRUCTION CLASSES       */
    /*-------------------------------*/

    assign R_o    = (opcode_o == OP);
    assign I_o    = (opcode_o == OPIMM);
    assign B_o    = (opcode_o == BRANCH);
    assign L_o    = (opcode_o == LOAD);
    assign S_o    = (opcode_o == STORE);
    assign JAL_o  = (opcode_o == JAL);
    assign JALR_o = (opcode_o == JALR);
    assign U_o    = (opcode_o == LUI);
    assign AU_o = (opcode_o == AUIPC);


    /*-------------------------------*/
    /*     CONTROL SIGNALS           */
    /*-------------------------------*/

    // Instructions that write rd:
    // R-type, I-type, loads, JAL, JALR, and LUI.
    //
    // Stores and branches must not write the register file.
    assign rf_wen_o =
        R_o    ||
        I_o    ||
        L_o    ||
        JAL_o  ||
        JALR_o ||
        AU_o   ||
        U_o;

    // Instructions that use an immediate as ALU operand B.
    assign opb_is_imm_o =
        I_o    ||
        L_o    ||
        S_o    ||
        JALR_o ||
        AU_o   ||
        U_o;

    // Data-memory controls
    assign dmem_ren_o = L_o;
    assign dmem_wen_o = S_o;

endmodule