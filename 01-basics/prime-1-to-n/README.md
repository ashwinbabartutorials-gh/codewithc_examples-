# Print Prime Numbers from 1 to N

A C program that displays all prime numbers between 1 and N.

## Description

This program demonstrates how to:
- Check if a number is prime using an efficient algorithm
- Use loops to iterate through a range of numbers
- Count and display prime numbers

## How to Compile and Run

```bash
gcc prime_1_to_n.c -o prime_1_to_n
./prime_1_to_n
```

## Sample Output

```
Enter a positive integer N: 50

Prime numbers from 1 to 50 are:
2 3 5 7 11 13 17 19 23 29 31 37 41 43 47 

Total prime numbers found: 15
```

## Algorithm

The program uses an optimized prime checking algorithm:
1. Numbers ≤ 1 are not prime
2. 2 and 3 are prime
3. Numbers divisible by 2 or 3 are not prime
4. For other numbers, check divisibility from 5 to √n

## Concepts Covered

- Functions in C
- Loop structures
- Prime number algorithm
- Conditional statements
