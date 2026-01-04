# Bubble Sort

Sort an array using the Bubble Sort algorithm.

## 📝 Description

**Bubble Sort** repeatedly steps through the list, compares adjacent elements, and swaps them if they're in the wrong order. The largest elements "bubble up" to the end.

**Time Complexity:** O(n²)
**Space Complexity:** O(1)

## 🔧 Compilation

```bash
gcc bubble_sort.c -o bubble_sort
```

## ▶️ Execution

```bash
./bubble_sort
```

## 📥 Sample Input

*Uses hardcoded array: [64, 34, 25, 12, 22, 11, 90]*

## 📤 Expected Output

```
Original array: 64 34 25 12 22 11 90 
Sorted array:   11 12 22 25 34 64 90 
```

## 💡 How It Works

```
Pass 1: [64,34,25,12,22,11,90] → [34,25,12,22,11,64,90] (90 bubbles up)
Pass 2: [34,25,12,22,11,64,90] → [25,12,22,11,34,64,90] (64 in place)
Pass 3: [25,12,22,11,34,64,90] → [12,22,11,25,34,64,90]
...and so on
```

## ⏱️ Complexity Analysis

| Case | Time | Description |
|------|------|-------------|
| Best | O(n) | Already sorted (with optimization) |
| Average | O(n²) | Random order |
| Worst | O(n²) | Reverse sorted |

## 📚 Related Programs

- [Selection Sort](../selection-sort/)
- [Insertion Sort](../insertion-sort/)
- [Merge Sort](../merge-sort/)

---
[← Back to Arrays](../README.md) | [View on CodeWithC](https://codewithc.in/examples/bubble-sort)

