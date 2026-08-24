# Heap Sort (C)

Implementation of the Heap Sort algorithm in the C programming language.

## 📖 Overview

Heap Sort is an efficient comparison-based sorting algorithm that uses the **Binary Heap** data structure. It first builds a **Max Heap** from the input array, then repeatedly swaps the root (largest element) with the last element and restores the heap until the array is sorted.

## 📚 Algorithm

1. Build a Max Heap from the input array.
2. Swap the root (largest element) with the last element.
3. Reduce the heap size by one.
4. Heapify the root to restore the Max Heap property.
5. Repeat until the heap contains only one element.

## ⏱ Time Complexity

| Case | Complexity |
|------|------------|
| Best | O(n log n) |
| Average | O(n log n) |
| Worst | O(n log n) |

## 💾 Space Complexity

- **O(1)** (In-place)

## 🔒 Stability

- **Stable:** ❌ No

## ✔ Advantages

- Guaranteed **O(n log n)** time complexity
- In-place sorting algorithm
- Does not require additional memory like Merge Sort
- Efficient for large datasets

## ✖ Disadvantages

- Not a stable sorting algorithm
- Usually slower than Quick Sort in practice due to cache behavior
- More complex to implement than simple sorting algorithms

## 🛠 Compile

```bash
gcc heap_sort.c -o heap_sort
```

## ▶️ Run

### Linux/macOS

```bash
./heap_sort
```

### Windows

```bash
heap_sort.exe
```

## 🎯 Learning Goals

- Understand the Binary Heap data structure
- Learn the Heapify process
- Implement Max Heap and Heap Sort
- Analyze time and space complexity
- Build a foundation for Priority Queues and Heap-based algorithms
