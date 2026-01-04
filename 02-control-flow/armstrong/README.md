# Check Armstrong Number

A C program that checks whether a given number is an Armstrong number.

## Description

An Armstrong number (also known as narcissistic number) is a number that is equal to the sum of its own digits, each raised to the power of the number of digits.

## Examples

- **153** = 1³ + 5³ + 3³ = 1 + 125 + 27 = 153 ✓
- **370** = 3³ + 7³ + 0³ = 27 + 343 + 0 = 370 ✓
- **9474** = 9⁴ + 4⁴ + 7⁴ + 4⁴ = 6561 + 256 + 2401 + 256 = 9474 ✓
- **123** = 1³ + 2³ + 3³ = 1 + 8 + 27 = 36 ≠ 123 ✗

## How to Compile and Run

```bash
gcc armstrong.c -o armstrong -lm
./armstrong
```

## Sample Output

```
Enter a positive integer: 153
153 is an Armstrong number.

Verification: 3^3 + 5^3 + 1^3 = 153
```

## Concepts Covered

- Functions in C
- Math library (pow function)
- Digit extraction using modulo
- Loop structures
