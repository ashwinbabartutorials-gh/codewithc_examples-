# Simple Calculator

A basic calculator using switch-case statement.

## 📝 Description

This program performs basic arithmetic operations:
- **Addition** (+)
- **Subtraction** (-)
- **Multiplication** (*)
- **Division** (/)

It demonstrates the `switch-case` statement for multi-way branching.

## 🔧 Compilation

```bash
gcc simple_calculator.c -o simple_calculator
```

## ▶️ Execution

```bash
./simple_calculator
```

## 📥 Sample Input

```
Enter first number: 15
Enter operator (+, -, *, /): *
Enter second number: 4
```

## 📤 Expected Output

```
Simple Calculator
=================

Enter first number: 15
Enter operator (+, -, *, /): *
Enter second number: 4

15.00 * 4.00 = 60.00
```

## 💡 Key Concepts

| Concept | Description |
|---------|-------------|
| `switch (var)` | Multi-way branch |
| `case 'x':` | Match specific value |
| `break;` | Exit switch block |
| `default:` | No match found |
| `" %c"` | Space skips whitespace |

## ⚠️ Error Handling

- Division by zero is checked
- Invalid operators show error message

---
[← Back to Control Flow](../README.md) | [View on CodeWithC](https://codewithc.in/examples/simple-calculator)

