# Celsius to Fahrenheit Conversion

Convert temperature from Celsius to Fahrenheit scale.

## 📝 Description

This program converts a temperature value from Celsius (°C) to Fahrenheit (°F) using the standard conversion formula.

**Formula:** `F = (C × 9/5) + 32`

## 🔧 Compilation

```bash
gcc celsius_to_fahrenheit.c -o celsius_to_fahrenheit
```

## ▶️ Execution

```bash
./celsius_to_fahrenheit
```

## 📥 Sample Input

```
Enter temperature in Celsius: 37
```

## 📤 Expected Output

```
Enter temperature in Celsius: 37
37.00°C = 98.60°F
```

## 🌡️ Reference Values

| Celsius | Fahrenheit | Description |
|---------|------------|-------------|
| 0°C | 32°F | Water freezing point |
| 37°C | 98.6°F | Human body temperature |
| 100°C | 212°F | Water boiling point |
| -40°C | -40°F | Same in both scales! |

## 💡 Key Concepts

| Concept | Description |
|---------|-------------|
| `float` | Data type for decimal numbers |
| `%.2f` | Format specifier: 2 decimal places |
| `9.0 / 5.0` | Float division (not integer division) |

## ⚠️ Common Mistake

```c
// WRONG: Integer division gives 1, not 1.8
fahrenheit = (celsius * 9/5) + 32;

// CORRECT: Use 9.0/5.0 for float division
fahrenheit = (celsius * 9.0/5.0) + 32;
```

## 📚 Related Programs

- [Fahrenheit to Celsius](../fahrenheit-celsius/)

---
[← Back to Basics](../README.md) | [View on CodeWithC](https://codewithc.in/examples/celsius-fahrenheit)

