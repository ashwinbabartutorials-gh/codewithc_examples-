# Binary Search

Search for an element in a sorted array using Binary Search.

## 📝 Description

**Binary Search** is an efficient algorithm that works on **sorted arrays**. It repeatedly divides the search interval in half.

**Time Complexity:** O(log n)
**Space Complexity:** O(1)

⚠️ **Prerequisite:** Array must be sorted!

## 🔧 Compilation

```bash
gcc binary_search.c -o binary_search
```

## ▶️ Execution

```bash
./binary_search
```

## 📥 Sample Input

```
Enter number to search: 23
```

## 📤 Expected Output

```
Sorted array: 2 5 8 12 16 23 38 56 72 91 

Enter number to search: 23
23 found at index 5
```

## 💡 How It Works

Searching for 23 in [2, 5, 8, 12, 16, 23, 38, 56, 72, 91]:

```
Step 1: left=0, right=9, mid=4
        arr[4]=16 < 23, search right → left=5

Step 2: left=5, right=9, mid=7
        arr[7]=56 > 23, search left → right=6

Step 3: left=5, right=6, mid=5
        arr[5]=23 == 23 ✓ FOUND!
```

## 📊 Comparison: Linear vs Binary Search

| Array Size | Linear O(n) | Binary O(log n) |
|------------|-------------|-----------------|
| 100 | 100 | 7 |
| 1,000 | 1,000 | 10 |
| 1,000,000 | 1,000,000 | 20 |

## 📚 Related Programs

- [Linear Search](../linear-search/) - O(n), unsorted arrays
- [Sorting Algorithms](../bubble-sort/)

---
[← Back to Arrays](../README.md) | [View on CodeWithC](https://codewithc.in/examples/binary-search)

