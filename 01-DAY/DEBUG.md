# Debug log - Week 1

Copy the block below for every bug. Replace every <...> with your own words.

## Bug 1: <short title>
Date: <date>    Block: <name>    Found by: <checker / lint / pair / me>
Symptom: <what you saw, with the FAIL line or warning>
Hypothesis: <what you thought was wrong, before looking>
Root cause: <what was actually wrong>
Fix: <what you changed>
Proof: <which check now passes and would catch it again>
Lesson: <one line you will remember>

# Debug log - Week 1

## Bug 1: Carry-out truncated and mapped to MSB of sum in adder
Date: 2027-01-01    Block: adder    Found by: checker (dksf_check.py, verilator, seed 1)
Symptom: `FAIL adder       406/1518 checks  ->  0/10 pts` — `FAIL W=4 a=0 b=7 cin=1: got cout=1 sum=8, expected cout=0 sum=8` (and `FAIL W=4 a=0 b=8 cin=0: got cout=1 sum=8, expected cout=0 sum=8`)
Hypothesis: `cout` was following the top bit of `sum` instead of the real carry bit because the intermediate signal `full` was too narrow to hold the extra carry bit.
Root cause: `full` was declared as `[W-1:0]` (W bits) instead of `[W:0]` (W+1 bits), so the true carry-out (bit W) was truncated, and `cout` was wrongly assigned `full[W-1]` (the MSB of `sum`).
Fix: Replaced the W-bit `full` intermediate with `assign {cout,sum}={1'b0,a}+{1'b0,b}+{{W{1'b0}},cin};` so the addition is performed at W+1 bits with explicit zero-extension, placing bit W into `cout` and `[W-1:0]` into `sum`.
Proof: `python3 dksf_check.py --only adder` (verilator, seed 1) now reports `PASS adder       1518/1518 checks  ->  10/10 pts` (`SCORE: 10 / 10`).
Lesson: Always widen a W-bit addition result to W+1 bits (with width-matched operands) so carry-out is never truncated.

## Bug 2: Comparator outputs hardcoded to zero (missing comparison logic)
Date: 2027-01-01    Block: comparator    Found by: checker (dksf_check.py, verilator, seed 1)
Symptom: `FAIL comparator  0/512 checks  ->  0/8 pts` — `FAIL is_signed=0 a=0000 (0) b=0000 (0): got lt=0 eq=0 gt=0, expected lt=0 eq=1 gt=0` (and `FAIL is_signed=0 a=0000 (0) b=0001 (1): got lt=0 eq=0 gt=0, expected lt=1 eq=0 gt=0`)
Hypothesis: None of the comparison outputs were being computed yet—`lt`, `eq`, and `gt` were all stuck at `0` for every input (wrapping the same `assign ... = 1'b0;` lines in `always_comb` also failed `0/512`).
Root cause: `comparator.sv` was still the TODO stub hardcoding `lt = 1'b0;`, `eq = 1'b0;`, and `gt = 1'b0;` regardless of `a`, `b`, or `is_signed`.
Fix: Implemented signed/unsigned comparison by flipping the MSB when `is_signed` is high (`a_u = {a[W-1] ^ is_signed, a[W-2:0]}`, `b_u = {b[W-1] ^ is_signed, b[W-2:0]}`), subtracting in W+1 bits (`diff = {1'b0, a_u} - {1'b0, b_u}`), and assigning `lt = diff[W]`, `eq = (a == b)`, and `gt = !lt && !eq`.
Proof: `python3 dksf_check.py --only comparator` (verilator, seed 1) now reports `PASS comparator  512/512 checks  ->  8/8 pts` (`SCORE: 8 / 8`).
Lesson: XORing the MSB with `is_signed` maps signed order onto unsigned order so one `(W+1)`-bit subtraction handles both cases via the borrow bit `diff[W]`.
