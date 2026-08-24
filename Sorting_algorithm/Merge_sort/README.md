# Merge Sort (C)

Implementation of the Merge Sort algorithm in the C programming language.

## 📖 Overview

Merge Sort is an efficient, stable, comparison-based sorting algorithm that follows the **Divide and Conquer** approach. It recursively divides the array into smaller subarrays, sorts them, and then merges the sorted subarrays to produce the final sorted array.

## 📚 Algorithm

1. Divide the array into two halves.
2. Recursively sort the left half.
3. Recursively sort the right half.
4. Merge the two sorted halves.
5. Repeat until the entire array is sorted.

## ⏱ Time Complexity

| Case | Complexity |
|------|------------|
| Best | O(n log n) |
| Average | O(n log n) |
| Worst | O(n log n) |

## 💾 Space Complexity

- **O(n)** (Auxiliary array required)

## 🔒 Stability

- **Stable:** ✅ Yes

## ✔ Advantages

- Guaranteed **O(n log n)** time complexity
- Stable sorting algorithm
- Efficient for large datasets
- Well-suited for linked lists
- Supports external sorting (sorting data that doesn't fit into memory)

## ✖ Disadvantages

- Requires additional memory
- Recursive implementation adds function call overhead
- Slower than Quick Sort in many practical in-memory cases

## 🛠 Compile

```bash
gcc merge_sort.c -o merge_sort
```

## ▶️ Run

### Linux/macOS

```bash
./merge_sort
```

### Windows

```bash
merge_sort.exe
```

## 🎯 Learning Goals

- Understand the Divide and Conquer paradigm
- Learn recursive problem-solving
- Implement array merging techniques
- Analyze recursive time complexity
- Build a foundation for advanced algorithms based on Divide and Conquer
