# Quick Sort (C)

Implementation of the Quick Sort algorithm in the C programming language.

## 📖 Overview

Quick Sort is an efficient comparison-based sorting algorithm that follows the **Divide and Conquer** approach. It selects a **pivot** element, partitions the array around the pivot, and recursively sorts the left and right subarrays.

## 📚 Algorithm

1. Choose a pivot element.
2. Partition the array so that:
   - Elements smaller than the pivot are placed to its left.
   - Elements greater than the pivot are placed to its right.
3. Place the pivot in its correct sorted position.
4. Recursively apply the same process to the left and right subarrays.
5. Repeat until the entire array is sorted.

## ⏱ Time Complexity

| Case | Complexity |
|------|------------|
| Best | O(n log n) |
| Average | O(n log n) |
| Worst | O(n²) |

> **Worst case** occurs when the pivot is consistently the smallest or largest element (e.g., already sorted arrays with poor pivot selection).

## 💾 Space Complexity

- **Average:** O(log n)
- **Worst:** O(n) (due to recursion stack)

## 🔒 Stability

- **Stable:** ❌ No

## ✔ Advantages

- Very fast in practice
- Average time complexity of **O(n log n)**
- In-place sorting algorithm
- Efficient for large datasets
- Widely used in real-world applications

## ✖ Disadvantages

- Worst-case time complexity is **O(n²)**
- Not a stable sorting algorithm
- Recursive implementation may use additional stack space

## 🛠 Compile

```bash
gcc quick_sort.c -o quick_sort
```

## ▶️ Run

### Linux/macOS

```bash
./quick_sort
```

### Windows

```bash
quick_sort.exe
```

## 🎯 Learning Goals

- Understand the Divide and Conquer technique
- Learn partitioning around a pivot
- Analyze recursive algorithms
- Compare Quick Sort with Merge Sort and Heap Sort
- Build a foundation for advanced sorting and recursive problem-solving
