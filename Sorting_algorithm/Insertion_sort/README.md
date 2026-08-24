# Insertion Sort (C)

Implementation of the Insertion Sort algorithm in the C programming language.

## 📖 Overview

Insertion Sort is a simple comparison-based sorting algorithm. It builds the sorted array one element at a time by taking each element from the unsorted portion and inserting it into its correct position in the sorted portion.


::contentReference[oaicite:0]{index=0}


## 📚 Algorithm

1. Assume the first element is already sorted.
2. Select the next element (key).
3. Compare the key with elements in the sorted portion.
4. Shift all larger elements one position to the right.
5. Insert the key into its correct position.
6. Repeat until all elements are sorted.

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

- Easy to implement
- In-place sorting algorithm
- Stable sorting algorithm
- Efficient for small datasets
- Performs well on nearly sorted arrays
- Online algorithm (can sort data as it arrives)

## ✖ Disadvantages

- Inefficient for large datasets
- Requires many shifts in the worst case
- Slower than O(n log n) algorithms such as Merge Sort and Quick Sort

## 🛠 Compile

```bash
gcc insertion_sort.c -o insertion_sort
```

## ▶️ Run

### Linux/macOS

```bash
./insertion_sort
```

### Windows

```bash
insertion_sort.exe
```

## 🎯 Learning Goals

- Understand incremental sorting
- Learn insertion-based sorting techniques
- Analyze time and space complexity
- Understand when Insertion Sort is preferable to Bubble Sort
- Build a foundation for more advanced sorting algorithms
