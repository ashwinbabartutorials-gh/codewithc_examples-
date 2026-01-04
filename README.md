# 🚀 C Programming Examples Collection

A comprehensive collection of **170+ C programs** organized by topic, from beginner to advanced level. Each program includes source code, compilation instructions, sample input/output, and detailed explanations.

[![License: MIT](https://img.shields.io/badge/License-MIT-green.svg)](LICENSE)
[![C](https://img.shields.io/badge/Language-C-blue.svg)](https://en.wikipedia.org/wiki/C_(programming_language))
[![GCC](https://img.shields.io/badge/Compiler-GCC-orange.svg)](https://gcc.gnu.org/)

## 📚 Table of Contents

| # | Category | Programs | Description |
|---|----------|----------|-------------|
| 01 | [Basics](01-basics/) | 17 | Hello World, variables, arithmetic operations |
| 02 | [Control Flow](02-control-flow/) | 33 | If-else, switch, loops, decision making |
| 03 | [Patterns](03-patterns/) | 14 | Star, number, and character patterns |
| 04 | [Functions](04-functions/) | 10 | Functions, recursion, modular programming |
| 05 | [Arrays](05-arrays/) | 29 | 1D/2D arrays, matrices, sorting, searching |
| 06 | [Strings](06-strings/) | 16 | String manipulation, palindrome, reverse |
| 07 | [Conversions](07-conversions/) | 13 | Type conversions, number system conversions |
| 08 | [Pointers](08-pointers/) | 8 | Pointer operations, dynamic memory |
| 09 | [Structures](09-structures/) | 7 | Structs, unions, user-defined types |
| 10 | [File I/O](10-file-io/) | 10 | File handling, read/write operations |
| 11 | [Date & Time](11-datetime/) | 7 | Date/time formatting, clocks |
| 12 | [Miscellaneous](12-miscellaneous/) | 7 | Special programs, graphics |

## 🛠️ Prerequisites

### Compiler Installation

#### Windows
```bash
# Using MinGW (recommended)
# Download from: https://sourceforge.net/projects/mingw/
# Or use MSYS2: https://www.msys2.org/

# Verify installation
gcc --version
```

#### Linux (Ubuntu/Debian)
```bash
sudo apt update
sudo apt install build-essential
gcc --version
```

#### macOS
```bash
xcode-select --install
gcc --version
```

## 🚀 How to Compile and Run

### Single File Compilation

```bash
# Navigate to program directory
cd 01-basics/hello-world

# Compile
gcc hello_world.c -o hello_world

# Run
./hello_world        # Linux/macOS
hello_world.exe      # Windows
```

### With Math Library (for programs using math.h)
```bash
gcc program.c -o program -lm
```

### With Debugging Symbols
```bash
gcc -g program.c -o program
```

### With All Warnings (Recommended)
```bash
gcc -Wall -Wextra program.c -o program
```

## 📁 Folder Structure

```
c-programs-repository/
├── README.md                    # This file
├── LICENSE                      # MIT License
├── .gitignore                   # Git ignore rules
├── Makefile                     # Build automation
│
├── 01-basics/
│   ├── README.md               # Category overview
│   ├── hello-world/
│   │   ├── hello_world.c       # Source code
│   │   └── README.md           # How to run, expected output
│   ├── add-two-numbers/
│   │   ├── add_two_numbers.c
│   │   └── README.md
│   └── ...
│
├── 02-control-flow/
│   ├── README.md
│   ├── even-odd/
│   │   ├── even_odd.c
│   │   └── README.md
│   └── ...
│
└── ... (other categories)
```

## 📖 Program README Format

Each program folder contains:
- `program_name.c` - The source code
- `README.md` - Contains:
  - Program description
  - Compilation command
  - Sample input
  - Expected output
  - Key concepts explained

## 🎯 Difficulty Levels

| Level | Description | Prerequisites |
|-------|-------------|---------------|
| 🟢 Beginner | Basic syntax, simple logic | None |
| 🟡 Intermediate | Functions, arrays, pointers | Beginner programs |
| 🔴 Advanced | Complex algorithms, data structures | Intermediate programs |

## 🤝 Contributing

Contributions are welcome! Please feel free to submit a Pull Request.

1. Fork the repository
2. Create your feature branch (`git checkout -b feature/new-program`)
3. Commit your changes (`git commit -m 'Add new program'`)
4. Push to the branch (`git push origin feature/new-program`)
5. Open a Pull Request

## 📜 License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

## 🌐 Learn More

Visit [CodeWithC.in](https://codewithc.in) for:
- Detailed tutorials
- Interactive code playground
- Step-by-step explanations
- Video tutorials

## ⭐ Support

If you find this helpful, please give it a ⭐ on GitHub!

---

**Happy Coding!** 💻

*Made with ❤️ by [CodeWithC](https://codewithc.in)*

