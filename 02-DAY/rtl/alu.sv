// alu.sv - A3: the RV32I ALU (block B6). Combinational: res_o = a_i op b_i for the ten operations of
// alu_op_e. Ports and names are the chip's: this module drops into Kalam-SoC as the "alu" view.
// Shift amounts are b_i[4:0]; the other bits of b_i are ignored for shifts.
module alu
  import rv32i_pkg::*;
(
    input  logic [31:0] a_i,
    input  logic [31:0] b_i,
    input  alu_op_e     op_i,
    output logic [31:0] res_o
);
  always_comb begin
    unique case (op_i)
      ALU_ADD:  res_o = a_i + b_i;
      ALU_SUB:  res_o = a_i - b_i;
      ALU_SLL:  res_o = a_i << b_i[4:0];
      ALU_SLT:  res_o = {31'd0, $signed(a_i) < $signed(b_i)};
      ALU_SLTU: res_o = {31'd0, a_i < b_i};
      ALU_XOR:  res_o = a_i ^ b_i;
      ALU_SRL:  res_o = a_i >> b_i[4:0];
      ALU_SRA:  res_o = $signed(a_i) >>> b_i[4:0];
      ALU_OR:   res_o = a_i | b_i;
      ALU_AND:  res_o = a_i & b_i;
      default:  res_o = 32'd0;
    endcase
  end
endmodule
