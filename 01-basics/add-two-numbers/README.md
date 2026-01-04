# Add Two Numbers

A simple program to add two integers entered by the user.

## 📝 Description

This program reads two integers from the user, calculates their sum, and displays the result. It demonstrates variable declaration, user input with `scanf()`, arithmetic operations, and formatted output.

## 🔧 Compilation

```bash
gcc add_two_numbers.c -o add_two_numbers
```

## ▶️ Execution

```bash
./add_two_numbers        # Linux/macOS
add_two_numbers.exe      # Windows
```

## 📥 Sample Input

```
Enter first number: 25
Enter second number: 17
```

## 📤 Expected Output

```
Enter first number: 25
Enter second number: 17
Sum of 25 and 17 is 42
```

## 💡 Key Concepts

| Concept | Description |
|---------|-------------|
| `int num1, num2, sum;` | Variable declaration |
| `scanf("%d", &num1)` | Read integer from user |
| `&num1` | Address-of operator (required for scanf) |
| `sum = num1 + num2` | Arithmetic addition |
| `%d` | Format specifier for integers |

## 🔄 Variations

You can modify this program to:
- Add floating-point numbers (use `float` and `%f`)
- Add more than two numbers
- Perform other operations (-, *, /, %)

## 📚 Learn More

- [Variables & Data Types](https://codewithc.in/tutorials/data-types)
- [Operators in C](https://codewithc.in/tutorials/operators)

---
[← Back to Basics](../README.md) | [View on CodeWithC](https://codewithc.in/examples/add-two-numbers)

