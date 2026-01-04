# Find Size of Data Types

Display the size of various C data types using sizeof operator.

## 🔧 Compilation
```bash
gcc size_of_types.c -o size_of_types
```

## ▶️ Run
```bash
./size_of_types
```

## 📤 Output (typical 64-bit system)
```
Size of Data Types in C
========================

char:        1 byte(s)
short:       2 byte(s)
int:         4 byte(s)
long:        8 byte(s)
long long:   8 byte(s)
float:       4 byte(s)
double:      8 byte(s)
long double: 16 byte(s)
```

## 💡 Key Concepts
- `sizeof` operator returns size in bytes
- `%zu` is format specifier for `size_t`
- Sizes may vary by system/compiler

---
[← Back](../README.md) | [CodeWithC](https://codewithc.in/examples/size-of-types)

