# Check Even or Odd

Determine whether a given number is even or odd.

## 📝 Description

- **Even number**: Divisible by 2 (remainder = 0)
- **Odd number**: Not divisible by 2 (remainder = 1)

This program uses the modulus operator `%` to check divisibility.

## 🔧 Compilation

```bash
gcc even_odd.c -o even_odd
```

## ▶️ Execution

```bash
./even_odd
```

## 📥 Sample Input

```
Enter an integer: 42
```

## 📤 Expected Output

```
Enter an integer: 42
42 is Even
```

### Another Example

```
Enter an integer: 17
17 is Odd
```

## 💡 How It Works

```
num = 42
42 % 2 = 0  →  Even ✓

num = 17
17 % 2 = 1  →  Odd ✓
```

## 🔄 Alternative Methods

### Using Bitwise AND
```c
if (num & 1) {
    printf("Odd");
} else {
    printf("Even");
}
```

### Using Ternary Operator
```c
printf("%d is %s\n", num, (num % 2 == 0) ? "Even" : "Odd");
```

---
[← Back to Control Flow](../README.md) | [View on CodeWithC](https://codewithc.in/examples/even-odd)

