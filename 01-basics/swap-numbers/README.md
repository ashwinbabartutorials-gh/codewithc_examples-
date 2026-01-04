# Swap Two Numbers

Swap the values of two variables using a temporary variable.

## 📝 Description

This program demonstrates how to exchange the values of two variables using a third (temporary) variable. This is a fundamental technique used in many algorithms like sorting.

## 🔧 Compilation

```bash
gcc swap_numbers.c -o swap_numbers
```

## ▶️ Execution

```bash
./swap_numbers
```

## 📥 Sample Input

```
Enter first number (a): 10
Enter second number (b): 20
```

## 📤 Expected Output

```
Enter first number (a): 10
Enter second number (b): 20

Before Swap:
a = 10, b = 20

After Swap:
a = 20, b = 10
```

## 💡 How It Works

```
Initial:  a = 10, b = 20, temp = ?

Step 1:   temp = a        →  temp = 10
Step 2:   a = b           →  a = 20
Step 3:   b = temp        →  b = 10

Final:    a = 20, b = 10
```

## 🔄 Alternative Methods

### Without Temp Variable (Using Arithmetic)
```c
a = a + b;    // a = 30
b = a - b;    // b = 10
a = a - b;    // a = 20
```

### Using XOR (Bitwise)
```c
a = a ^ b;
b = a ^ b;
a = a ^ b;
```

## 📚 Learn More

- [Variables in C](https://codewithc.in/tutorials/data-types)
- [Pointers: Swap Using Pointers](https://codewithc.in/examples/swap-pointers)

---
[← Back to Basics](../README.md) | [View on CodeWithC](https://codewithc.in/examples/swap-numbers)

