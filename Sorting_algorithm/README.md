# Sorting Algorithms (C)

Implementation of common sorting algorithms in the C programming language.

## 📖 Overview

Sorting is the process of arranging elements in a specific order, typically ascending or descending. This folder contains implementations of popular sorting algorithms along with their time and space complexities.

## 📂 Folder Structure

```
Sorting_Algorithms/
├── bubble_sort.c
├── selection_sort.c
├── insertion_sort.c
├── merge_sort.c
├── quick_sort.c
├── heap_sort.c
├── shell_sort.c
├── radix_sort.c
└── README.md
```

## 📚 Algorithms

- Bubble Sort
- Selection Sort
- Insertion Sort
- Merge Sort
- Quick Sort
- Heap Sort
- Shell Sort
- Radix Sort

## ⏱ Time Complexity

| Algorithm | Best | Average | Worst | Space | Stable |
|-----------|:----:|:-------:|:-----:|:-----:|:------:|
| Bubble Sort | O(n) | O(n²) | O(n²) | O(1) | ✅ Yes |
| Selection Sort | O(n²) | O(n²) | O(n²) | O(1) | ❌ No |
| Insertion Sort | O(n) | O(n²) | O(n²) | O(1) | ✅ Yes |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) | ✅ Yes |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | O(log n)* | ❌ No |
| Heap Sort | O(n log n) | O(n log n) | O(n log n) | O(1) | ❌ No |
| Shell Sort | O(n log n)** | Depends on gap sequence | O(n²) | O(1) | ❌ No |
| Radix Sort | O(nk) | O(nk) | O(nk) | O(n + k) | ✅ Yes |

> *Average recursion stack. Worst-case recursion stack can be **O(n)**.  
> **The complexity of Shell Sort depends on the chosen gap sequence.**

## 🛠 Compile

```bash
gcc filename.c -o output
```

## ▶️ Run

### Linux/macOS

```bash
./output
```

### Windows

```bash
output.exe
```

## 🎯 Learning Goals

- Understand comparison-based and non-comparison-based sorting
- Learn the strengths and weaknesses of each algorithm
- Analyze time and space complexity
- Choose the appropriate sorting algorithm for different scenarios
- Improve problem-solving and algorithm design skills
