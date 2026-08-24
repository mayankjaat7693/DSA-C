# Radix Sort (C)

Implementation of the Radix Sort algorithm in the C programming language.

## 📖 Overview

Radix Sort is a **non-comparison-based** sorting algorithm that sorts integers digit by digit. It processes each digit from the least significant digit (LSD) to the most significant digit (MSD), using a stable sorting algorithm (commonly Counting Sort) at each step.

## 📚 Algorithm

1. Find the maximum element in the array.
2. Start with the least significant digit (units place).
3. Sort the array based on the current digit using a stable sorting algorithm.
4. Move to the next significant digit (tens, hundreds, etc.).
5. Repeat until all digits have been processed.

## ⏱ Time Complexity

| Case | Complexity |
|------|------------|
| Best | O(nk) |
| Average | O(nk) |
| Worst | O(nk) |

> **n** = Number of elements  
> **k** = Number of digits in the largest element

## 💾 Space Complexity

- **O(n + k)**

> Here, **k** refers to the range of digit values (typically 10 for decimal numbers).

## 🔒 Stability

- **Stable:** ✅ Yes

## ✔ Advantages

- Faster than comparison-based sorting algorithms for integers with a fixed number of digits
- Linear time complexity under suitable conditions
- Stable sorting algorithm
- Efficient for large datasets containing integers or fixed-length keys

## ✖ Disadvantages

- Works primarily with integers or fixed-length keys
- Requires additional memory
- Performance depends on the number of digits
- Not suitable for floating-point values without additional handling

## 🛠 Compile

```bash
gcc radix_sort.c -o radix_sort
```

## ▶️ Run

### Linux/macOS

```bash
./radix_sort
```

### Windows

```bash
radix_sort.exe
```

## 🎯 Learning Goals

- Understand non-comparison-based sorting
- Learn digit-by-digit sorting techniques
- Understand the importance of stable sorting
- Analyze linear-time sorting algorithms
- Build a foundation for Counting Sort and Bucket Sort
