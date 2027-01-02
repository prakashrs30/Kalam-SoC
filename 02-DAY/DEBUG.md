# Debug log - Week 2

Log every real bug you find: at least two. Write the Hypothesis BEFORE you look at the code.

## Bug 1: ALU_SLT compares unsigned instead of signed
Date: 2027-01-02    Block: alu    Found by: checker (dksf_check.py, verilator, seed 1)
Symptom: `FAIL alu        9962/11000 checks  ->  12/25 pts` (`BY-OP failures: SLT=534 SRA=504`) — `FAIL SLT  a=0        b=80000000: got 1       , expected 0` and `FAIL SLT  a=0        b=ffffffff: got 1       , expected 0`
Hypothesis: `ALU_SLT` was treating negative two's-complement values (top bit 1) as large positive unsigned numbers instead of signed values.
Root cause: In `rtl/alu.sv`, `ALU_SLT` was written as `{31'd0, a_i < b_i}`. In SystemVerilog, `logic` signals are unsigned by default, so `0 < 0x80000000` evaluated as true (`1`) instead of `0 < -2147483648` (false, `0`).
Fix: Wrapped both operands in `$signed(...)`: `ALU_SLT: res_o = {31'd0, $signed(a_i) < $signed(b_i)};`.
Proof: `python3 dksf_check.py --only alu` (verilator, seed 1) now passes `11000/11000` checks (`25/25` pts); removing `$signed(...)` reproduces all 534 `SLT` failures.
Lesson: Plain `logic` signals are unsigned in SystemVerilog—wrap both sides of `<` in `$signed(...)` for signed comparisons.

## Bug 2: ALU_SRA uses logical right shift instead of arithmetic right shift
Date: 2027-01-02    Block: alu    Found by: checker (dksf_check.py, verilator, seed 1)
Symptom: `FAIL alu        10496/11000 checks  ->  12/25 pts` (`BY-OP failures: SRA=504`) — `FAIL SRA  a=80000000 b=1       : got 40000000, expected c0000000` and `FAIL SRA  a=80000000 b=1f      : got 1       , expected ffffffff`
Hypothesis: `ALU_SRA` was shifting `0` into the MSB instead of copying the sign bit `a_i[31]` on negative numbers.
Root cause: In `rtl/alu.sv`, `ALU_SRA` used the logical right-shift operator `>>` (`a_i >> b_i[4:0]`) on an unsigned `logic [31:0]` operand, so shifting `0x80000000` right by 1 produced `0x40000000` instead of sign-extending to `0xc0000000`.
Fix: Changed `ALU_SRA` to `res_o = $signed(a_i) >>> b_i[4:0];` so the arithmetic right-shift operator replicates `a_i[31]`.
Proof: `python3 dksf_check.py --only alu` (verilator, seed 1) now passes `11000/11000` checks (`25/25` pts) and `python3 dksf_check.py --only lint` reports `0` warnings; changing back to `>>` reproduces all 504 `SRA` failures.
Lesson: Arithmetic right shift requires both `>>>` and a `$signed(...)` left operand—otherwise zeros are shifted in.
