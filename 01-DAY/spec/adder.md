# Block: adder
Purpose: adds 3 inputs

## Ports
| Name | Dir | Width | Description |
|---|---|---|---|
| a | in | 4 | gets the a input of 4 bit size |

## Behaviour
R1. <gives the sum of a,b,cin, give sample input>

R2. <find the sample output in testbench and compare it with the result>

## Corner cases
- 0000+0000+0, 0111+1000+0, 1111+1111+0, g+11111+11

## Assumptions
- 4, for each input range must be 0-15

## How it is tested
- <exhaustive / random count / which checker>
