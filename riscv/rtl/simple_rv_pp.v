'`timescale 1ps/1ps


module simple_rv (
    input clk, reset,
    input [31:0] imem_data,
    output [31:0] imem_addr



);

//Need to implement the FETCH, DECODE, EXECUTE, MEMORY and WRITEBACK


/*-------------------------------*/
/*     FETCH                     */
/*-------------------------------*/

reg [31:0] pc_next, pc;
wire pc_en;
wire instr;

always @(posedge clk) begin

    if(reset)
        pc <= 32'b0;
    else
        if(pc_en)
            pc <= pc_next;
    
end

assign imem_addr = pc;
assign instr     = imem_data;

/*----IF/ID REG-----------------*/

always @ (posedge clk) begin

    if(reset)
        pc_if <= 0;
        instr_if <= 0;
    else
        pc_if <= pc;
        instr_if <= instr;


end
/*-------------------------------*/

/*-------------------------------*/
/*     DECODE                    */
/*-------------------------------*/





endmodule