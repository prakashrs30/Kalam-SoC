module fa_n (
  input logic a,
  input logic b,
  input logic cin,
  output logic sum,
  output logic cout
);

  logic n1, n2, n3;
  logic n4, n5, n6;
  logic n7, n8;

  // First XOR: a XOR b (4 NAND gates)
  nand2 g1 (.a(a),  .b(b),  .y(n1));
  nand2 g2 (.a(a),  .b(n1), .y(n2));
  nand2 g3 (.b(b),  .a(n1), .y(n3));
  nand2 g4 (.a(n2), .b(n3), .y(n4));

  // Second XOR: (a XOR b) XOR cin (4 NAND gates)
  nand2 g5 (.a(n4), .b(cin), .y(n5));
  nand2 g6 (.a(n4), .b(n5), .y(n6));
  nand2 g7 (.a(cin), .b(n5), .y(n7));
  nand2 g8 (.a(n6), .b(n7), .y(sum));

  // Carry output (1 additional NAND gate)
  nand2 g9 (.a(n1), .b(n5), .y(cout));

endmodule
