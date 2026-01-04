# Check Palindrome Number

Check if a number reads the same forwards and backwards.

## 📝 Description

A **palindrome number** remains the same when its digits are reversed.

**Examples:** 121, 12321, 1001, 54345

**Non-examples:** 123, 456

## 🔧 Compilation

```bash
gcc palindrome_number.c -o palindrome_number
```

## ▶️ Execution

```bash
./palindrome_number
```

## 📥 Sample Input

```
Enter an integer: 12321
```

## 📤 Expected Output

```
Enter an integer: 12321
12321 is a Palindrome
```

### Another Example

```
Enter an integer: 123
123 is NOT a Palindrome
(Reversed: 321)
```

## 💡 Algorithm

```
num = 12321
reversed = 0

Step 1: 12321 % 10 = 1  →  reversed = 0*10 + 1 = 1
Step 2: 1232 % 10 = 2   →  reversed = 1*10 + 2 = 12
Step 3: 123 % 10 = 3    →  reversed = 12*10 + 3 = 123
Step 4: 12 % 10 = 2     →  reversed = 123*10 + 2 = 1232
Step 5: 1 % 10 = 1      →  reversed = 1232*10 + 1 = 12321

12321 == 12321 ✓ Palindrome!
```

## 📚 Related Programs

- [String Palindrome](../../06-strings/string-palindrome/)
- [Reverse a Number](../reverse-number/)

---
[← Back to Control Flow](../README.md) | [View on CodeWithC](https://codewithc.in/examples/palindrome-number)

