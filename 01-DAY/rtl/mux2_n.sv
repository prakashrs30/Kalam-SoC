module mux2_n (
  input logic d0,
  input logic d1,
  input logic s,
  output logic y
);

  logic ns, n1, n2;

  nand2 g1 (.a(s),  .b(s),  .y(ns));
  nand2 g2 (.a(d0), .b(ns), .y(n1));
  nand2 g3 (.a(d1), .b(s),  .y(n2));
  nand2 g4 (.a(n1), .b(n2), .y(y));

endmodule
