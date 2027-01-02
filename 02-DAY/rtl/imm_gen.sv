// imm_gen.sv - A4: the immediate generator (block B4). Combinational: imm_o is the 32-bit immediate of
// insn_i for the format imm_type_i, as the RISC-V spec, section 2.3, defines it. Ports and names are
// the chip's: this module drops into Kalam-SoC as the "imm_gen" view.
module imm_gen
  import rv32i_pkg::*;
(
    input  logic [31:0] insn_i,
    input  imm_type_e   imm_type_i,
    output logic [31:0] imm_o
);
  always_comb begin
    unique case (imm_type_i)
      // I: sign-extend bit 31 (20 + 12 = 32 bits)
      IMM_I:   imm_o = {{20{insn_i[31]}}, insn_i[31:20]};
      // S: sign-extend bit 31, join [30:25] and [11:7] (21 + 6 + 5 = 32 bits)
      IMM_S:   imm_o = {{21{insn_i[31]}}, insn_i[30:25], insn_i[11:7]};
      // B: sign-extend bit 31, unscramble [7], [30:25], [11:8], append 0 (20 + 1 + 6 + 4 + 1 = 32 bits)
      IMM_B:   imm_o = {{20{insn_i[31]}}, insn_i[7], insn_i[30:25], insn_i[11:8], 1'b0};
      // U: upper 20 bits shifted left by 12 (20 + 12 = 32 bits)
      IMM_U:   imm_o = {insn_i[31:12], 12'd0};
      // J: sign-extend bit 31, unscramble [19:12], [20], [30:21], append 0 (12 + 8 + 1 + 10 + 1 = 32 bits)
      IMM_J:   imm_o = {{12{insn_i[31]}}, insn_i[19:12], insn_i[20], insn_i[30:21], 1'b0};
      default: imm_o = 32'd0;
    endcase
  end

  // The opcode bits are the decoder's business, not ours. Naming the signal _unused tells lint that
  // leaving them unread is on purpose (the chip's reference imm_gen does the same).
  logic _unused;
  assign _unused = &{1'b0, insn_i[6:0]};
endmodule
