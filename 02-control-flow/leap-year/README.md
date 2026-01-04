# Check Leap Year

A C program that determines whether a given year is a leap year.

## Description

A leap year has 366 days instead of 365. February has 29 days in a leap year.

## Leap Year Rules

A year is a leap year if:
1. It is divisible by 400, OR
2. It is divisible by 4 AND NOT divisible by 100

## Examples

- **2000**: Leap year (divisible by 400)
- **2004**: Leap year (divisible by 4, not by 100)
- **1900**: NOT a leap year (divisible by 100 but not 400)
- **2023**: NOT a leap year (not divisible by 4)

## How to Compile and Run

```bash
gcc leap_year.c -o leap_year
./leap_year
```

## Sample Output

```
Enter a year: 2024
2024 is a Leap Year.

Explanation:
- 2024 is divisible by 4.
- 2024 is NOT divisible by 100.
```

## Concepts Covered

- Conditional statements (if-else)
- Logical operators (&&, ||)
- Modulo operator (%)
- Functions in C
