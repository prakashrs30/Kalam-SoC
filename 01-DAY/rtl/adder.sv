// A1 adder: W-bit adder with carry in and carry out.
module adder #(parameter int W = 4) (
  input  logic [W-1:0] a,
  input  logic [W-1:0] b,
  input  logic         cin,
  output logic [W-1:0] sum,
  output logic         cout
);
  //logic [W-1:0] full;
  //assign full = a + b + cin;
  //assign sum  = full;
  //assign cout = full[W-1];
  assign {cout,sum}={1'b0,a}+{1'b0,b}+{{W{1'b0}},cin};
endmodule
