# Selection Sort (C)

Implementation of the Selection Sort algorithm in the C programming language.

## 📖 Overview

Selection Sort is a simple comparison-based sorting algorithm. It repeatedly finds the smallest element from the unsorted portion of the array and places it at the beginning. After each pass, the sorted portion of the array grows by one element.


::contentReference[oaicite:0]{index=0}


## 📚 Algorithm

1. Assume the first element is the minimum.
2. Compare it with the remaining unsorted elements.
3. Find the smallest element in the unsorted portion.
4. Swap it with the first unsorted element.
5. Move the boundary of the sorted portion one position to the right.
6. Repeat until the array is completely sorted.

## ⏱ Time Complexity

| Case | Complexity |
|------|------------|
| Best | O(n²) |
| Average | O(n²) |
| Worst | O(n²) |

## 💾 Space Complexity

- **O(1)** (In-place)

## 🔒 Stability

- **Stable:** ❌ No

## ✔ Advantages

- Easy to understand and implement
- In-place sorting algorithm
- Performs a minimum number of swaps
- Suitable for small datasets

## ✖ Disadvantages

- Inefficient for large datasets
- Time complexity remains **O(n²)** even for already sorted arrays
- Not a stable sorting algorithm

## 🛠 Compile

```bash
gcc selection_sort.c -o selection_sort
```

## ▶️ Run

### Linux/macOS

```bash
./selection_sort
```

### Windows

```bash
selection_sort.exe
```

## 🎯 Learning Goals

- Understand selection-based sorting
- Learn how minimum elements are selected in each pass
- Analyze time and space complexity
- Compare Selection Sort with Bubble Sort and Insertion Sort
- Build a foundation for more advanced sorting algorithms
