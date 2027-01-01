// -----------------------------------------------------------------------------
// A2 comparator: compares two W-bit numbers.
// Spec: exactly one of lt, eq, gt is 1.
//   is_signed = 0: a and b are unsigned.
//   is_signed = 1: a and b are two's complement (e.g. 4'b1111 = -1 < 4'b0001).
// TODO: write the body.
// -----------------------------------------------------------------------------
module comparator #(
    parameter int W = 8
) (
    input  logic [W-1:0] a,
    input  logic [W-1:0] b,
    input  logic         is_signed,
    output logic         lt,
    output logic         eq,
    output logic         gt
);
  // Flipping the sign bits maps signed order onto unsigned order.
  logic [W-1:0] a_u, b_u;
  logic [W:0]   diff;
  assign a_u  = {a[W-1] ^ is_signed, a[W-2:0]};
  assign b_u  = {b[W-1] ^ is_signed, b[W-2:0]};
  assign diff = {1'b0, a_u} - {1'b0, b_u};
  assign lt   = diff[W];
  assign eq   = (a == b);
  assign gt   = !lt && !eq;
endmodule
