# Factorial of a Number

Calculate the factorial of a number using a loop.

## 📝 Description

**Factorial** (denoted as n!) is the product of all positive integers less than or equal to n.

```
n! = n × (n-1) × (n-2) × ... × 2 × 1
```

**Examples:**
- 5! = 5 × 4 × 3 × 2 × 1 = 120
- 0! = 1 (by definition)

## 🔧 Compilation

```bash
gcc factorial.c -o factorial
```

## ▶️ Execution

```bash
./factorial
```

## 📥 Sample Input

```
Enter a positive integer: 5
```

## 📤 Expected Output

```
Enter a positive integer: 5
5! = 120
```

## 📊 Factorial Values

| n | n! |
|---|-----|
| 0 | 1 |
| 1 | 1 |
| 2 | 2 |
| 3 | 6 |
| 4 | 24 |
| 5 | 120 |
| 10 | 3,628,800 |
| 20 | 2,432,902,008,176,640,000 |

## ⚠️ Overflow Warning

Factorials grow very fast! Use `unsigned long long` for larger values:
- Max for `int`: 12! = 479,001,600
- Max for `unsigned long long`: 20! ≈ 2.4 × 10¹⁸

## 📚 Related Programs

- [Factorial Using Recursion](../../04-functions/factorial-recursion/)

---
[← Back to Control Flow](../README.md) | [View on CodeWithC](https://codewithc.in/examples/factorial)

