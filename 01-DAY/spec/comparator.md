# Block: comparator
Purpose: compares the 2 inputs and gives output whether it is signed, lt, eq, gt

## Ports
| Name | Dir | Width | Description |
|---|---|---|---|
| a,b | in | 8 | input port of size 8 bit |

## Behaviour
R1. when is_signed = 0, compare as unsigned
R2. when is_signed = 1, compare as two's complement signed
R3. define when lt, eq, and gt each equal 1
R4. exactly one of lt, eq, gt is 1 for every input

## Corner cases
- all zeros: 0000 vs 0000 -> eq=1
- all ones equal: 1111 vs 1111 -> eq=1
- sign-bit flip at W=4: 1111 vs 0001 -> gt=1 unsigned, lt=1 signed

## Assumptions
- width-8, 0/1

## How it is tested
- <exhaustive / random count / which checker>
