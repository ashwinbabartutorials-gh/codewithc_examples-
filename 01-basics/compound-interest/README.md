# Calculate Compound Interest

A C program that calculates compound interest using the formula A = P × (1 + R/100)^T.

## Description

This program demonstrates how to:
- Use the math.h library for power calculations
- Apply the compound interest formula
- Display formatted financial calculations

## Formula

```
Amount (A) = P × (1 + R/100)^T
Compound Interest (CI) = A - P

Where:
- P = Principal amount (initial investment)
- R = Rate of interest per year (in percentage)
- T = Time period (in years)
- A = Final amount after T years
```

## How to Compile and Run

```bash
gcc compound_interest.c -o compound_interest -lm
./compound_interest
```

Note: The `-lm` flag is required to link the math library.

## Sample Output

```
Enter Principal Amount: 10000
Enter Rate of Interest (per year): 5.5
Enter Time Period (in years): 3

--- Results ---
Principal Amount: $10000.00
Rate of Interest: 5.50% per year
Time Period: 3.00 years
Compound Interest: $1742.41
Total Amount: $11742.41
```

## Concepts Covered

- Using math.h library
- Power function (pow)
- Double precision floating-point
- Mathematical formulas in C
