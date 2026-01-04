# Fibonacci Series

Print the Fibonacci sequence up to n terms.

## 📝 Description

In the **Fibonacci sequence**, each number is the sum of the two preceding ones:

```
0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, ...
```

**Formula:** F(n) = F(n-1) + F(n-2), where F(0)=0, F(1)=1

## 🔧 Compilation

```bash
gcc fibonacci.c -o fibonacci
```

## ▶️ Execution

```bash
./fibonacci
```

## 📥 Sample Input

```
Enter number of terms: 10
```

## 📤 Expected Output

```
Enter number of terms: 10

Fibonacci Series (10 terms):
0, 1, 1, 2, 3, 5, 8, 13, 21, 34
```

## 💡 How It Works

```
Term 1: 0        (given)
Term 2: 1        (given)
Term 3: 0+1 = 1
Term 4: 1+1 = 2
Term 5: 1+2 = 3
Term 6: 2+3 = 5
...and so on
```

## 🌟 Fun Facts

- Fibonacci appears in nature (sunflower seeds, pine cones)
- The ratio approaches the Golden Ratio (φ ≈ 1.618)
- Used in algorithms, trading, and art

## 📚 Related Programs

- [Fibonacci Using Recursion](../../04-functions/)
- [Sum of Even Fibonacci](../fibonacci-even-sum/)

---
[← Back to Control Flow](../README.md) | [View on CodeWithC](https://codewithc.in/examples/fibonacci)

