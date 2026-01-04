# Calculate Simple Interest

A C program that calculates simple interest using the formula SI = (P × R × T) / 100.

## Description

This program demonstrates how to:
- Read multiple float inputs from the user
- Apply the simple interest formula
- Display formatted financial calculations

## Formula

```
Simple Interest (SI) = (P × R × T) / 100

Where:
- P = Principal amount (initial investment)
- R = Rate of interest per year (in percentage)
- T = Time period (in years)
```

## How to Compile and Run

```bash
gcc simple_interest.c -o simple_interest
./simple_interest
```

## Sample Output

```
Enter Principal Amount: 10000
Enter Rate of Interest (per year): 5.5
Enter Time Period (in years): 3

--- Results ---
Principal Amount: $10000.00
Rate of Interest: 5.50% per year
Time Period: 3.00 years
Simple Interest: $1650.00
Total Amount: $11650.00
```

## Concepts Covered

- Floating-point arithmetic
- Mathematical formulas in C
- User input with scanf
- Formatted output with printf
