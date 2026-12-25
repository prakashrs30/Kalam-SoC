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

Debug log - Week 1
Bug 1: Incorrect Carry-Out Calculation

Symptom: The cout output does not correctly represent the carry-out when adding two W-bit inputs and the carry-in.

Hypothesis: The addition operation may be losing the extra carry bit because the intermediate signal has insufficient width.

Root cause: The full signal is declared as [W-1:0], which stores only W bits. The extra carry bit is lost during addition. Also, full[W-1] represents the most significant sum bit, not the actual carry-out.

Fix: Declare the intermediate signal with W+1 bits and zero-extend the inputs before addition.

Proof: Run simulation test cases with inputs that generate a carry-out. Verify that sum and cout both match the expected results.

Lesson: Always use an extra bit to store the carry-out when designing a W-bit adder.
