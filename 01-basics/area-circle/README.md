# Area and Circumference of Circle

Calculate the area and circumference of a circle given its radius.

## 📝 Description

This program calculates:
- **Area** = π × r²
- **Circumference** = 2 × π × r

where r is the radius of the circle.

## 🔧 Compilation

```bash
gcc area_of_circle.c -o area_of_circle
```

## ▶️ Execution

```bash
./area_of_circle
```

## 📥 Sample Input

```
Enter the radius of the circle: 7
```

## 📤 Expected Output

```
Enter the radius of the circle: 7

Results:
Radius        = 7.00
Area          = 153.94 square units
Circumference = 43.98 units
```

## 💡 Key Concepts

| Concept | Description |
|---------|-------------|
| `#define PI` | Macro constant for π |
| `radius * radius` | Calculating r² |
| `%.2f` | Format: 2 decimal places |

## 🔢 Formulas

```
┌─────────────────────────────────────┐
│         Circle Formulas             │
├─────────────────────────────────────┤
│  Area = π × r²                      │
│  Circumference = 2 × π × r          │
│  Diameter = 2 × r                   │
│                                     │
│  π ≈ 3.14159265359                  │
└─────────────────────────────────────┘
```

## 🔄 Using math.h

Alternative with `math.h`:

```c
#include <math.h>

#define PI M_PI  // More precise PI from math.h

area = PI * pow(radius, 2);  // Using pow() for r²
```

Compile with: `gcc area_of_circle.c -o area_of_circle -lm`

## 📚 Related Programs

- [Area of Rectangle](../area-rectangle/)

---
[← Back to Basics](../README.md) | [View on CodeWithC](https://codewithc.in/examples/area-circle)

