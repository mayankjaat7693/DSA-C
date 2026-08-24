struct user_account *next,*previous;
# Shell Sort (C)

Implementation of the Shell Sort algorithm in the C programming language.

## 📖 Overview

Shell Sort is an improved version of Insertion Sort. It sorts elements that are far apart by comparing them at a specific **gap** and gradually reduces the gap until it becomes **1**, resulting in a fully sorted array.

## 📚 Algorithm

1. Choose an initial gap (typically `n / 2`).
2. Divide the array into groups based on the gap.
3. Perform Insertion Sort on each group.
4. Reduce the gap (commonly `gap = gap / 2`).
5. Repeat until the gap becomes **1**.
6. Perform the final Insertion Sort pass.

## ⏱ Time Complexity

| Case | Complexity |
|------|------------|
| Best | O(n log n)* |
| Average | Depends on the gap sequence |
| Worst | O(n²) |

> *The exact time complexity depends on the chosen gap sequence.

## 💾 Space Complexity

- **O(1)** (In-place)

## 🔒 Stability

- **Stable:** ❌ No

## ✔ Advantages

- Faster than Bubble Sort, Selection Sort, and Insertion Sort for medium-sized datasets
- In-place sorting algorithm
- Reduces the number of shifts compared to Insertion Sort
- Simple to implement

## ✖ Disadvantages

- Performance depends on the gap sequence
- Not a stable sorting algorithm
- Less efficient than Quick Sort, Merge Sort, and Heap Sort for large datasets

## 🛠 Compile

```bash
gcc shell_sort.c -o shell_sort
```

## ▶️ Run

### Linux/macOS

```bash
./shell_sort
```

### Windows

```bash
shell_sort.exe
```

## 🎯 Learning Goals

- Understand the concept of gap-based sorting
- Learn how Shell Sort improves Insertion Sort
- Analyze the impact of different gap sequences
- Compare Shell Sort with other comparison-based sorting algorithms
- Build a foundation for understanding optimized sorting techniques
