# Check Prime Number

Check whether a given number is prime or not.

## 📝 Description

A **prime number** is a natural number greater than 1 that has no positive divisors other than 1 and itself. Examples: 2, 3, 5, 7, 11, 13...

This program checks if a number is prime by testing divisibility from 2 to n/2.

## 🔧 Compilation

```bash
gcc prime_check.c -o prime_check
```

## ▶️ Execution

```bash
./prime_check
```

## 📥 Sample Input

```
Enter a positive integer: 17
```

## 📤 Expected Output

```
Enter a positive integer: 17
17 is a Prime number
```

### Another Example

```
Enter a positive integer: 15
15 is NOT a Prime number
```
(Because 15 = 3 × 5)

## 💡 Algorithm

```
1. If n ≤ 1, not prime
2. For i = 2 to n/2:
   - If n % i == 0, not prime (found divisor)
3. If no divisor found, it's prime
```

## ⚡ Optimization

You can optimize by checking only up to √n:

```c
#include <math.h>

for (i = 2; i <= sqrt(num); i++) {
    // ...
}
```

Compile with: `gcc prime_check.c -o prime_check -lm`

## 📚 Related Programs

- [Print Prime Numbers 1 to N](../prime-1-to-n/)
- [Prime Check Using Function](../../04-functions/prime-function/)

---
[← Back to Basics](../README.md) | [View on CodeWithC](https://codewithc.in/examples/prime-check)

