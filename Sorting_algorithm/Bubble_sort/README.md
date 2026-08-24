# Bubble Sort (C)

Implementation of the Bubble Sort algorithm in the C programming language.

## 📖 Overview

Bubble Sort is a simple comparison-based sorting algorithm. It repeatedly compares adjacent elements and swaps them if they are in the wrong order. After each pass, the largest unsorted element moves to its correct position at the end of the array.


::contentReference[oaicite:0]{index=0}


## 📚 Algorithm

1. Start from the first element.
2. Compare each pair of adjacent elements.
3. Swap them if they are in the wrong order.
4. Continue until the end of the array.
5. Repeat the process for the remaining unsorted elements.
6. Stop when no swaps are performed in a pass or after **n - 1** passes.

## ⏱ Time Complexity

| Case | Complexity |
|------|------------|
| Best | O(n) |
| Average | O(n²) |
| Worst | O(n²) |

## 💾 Space Complexity

- **O(1)** (In-place)

## 🔒 Stability

- **Stable:** ✅ Yes

## ✔ Advantages

- Easy to understand and implement
- In-place sorting algorithm
- Stable sorting algorithm
- Efficient for very small or nearly sorted datasets

## ✖ Disadvantages

- Poor performance on large datasets
- Large number of comparisons and swaps
- Not suitable for real-world applications with large inputs

## 🛠 Compile

```bash
gcc bubble_sort.c -o bubble_sort
```

## ▶️ Run

### Linux/macOS

```bash
./bubble_sort
```

### Windows

```bash
bubble_sort.exe
```

## 🎯 Learning Goals

- Understand comparison-based sorting
- Learn adjacent element swapping
- Analyze best, average, and worst-case complexities
- Build a foundation for advanced sorting algorithms
