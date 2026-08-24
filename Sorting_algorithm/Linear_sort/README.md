# Linear Search (C)

Implementation of the Linear Search algorithm in the C programming language.

## 📖 Overview

Linear Search is the simplest searching algorithm. It searches for a target element by checking each element of the array sequentially until the element is found or the end of the array is reached.

It works on both **sorted** and **unsorted** arrays.

## 📚 Algorithm

1. Start from the first element.
2. Compare the current element with the target value.
3. If they are equal, return the index.
4. Otherwise, move to the next element.
5. Repeat until the element is found or the array ends.
6. If the element is not found, return **-1** or display "Element not found".

## ⏱ Time Complexity

| Case | Complexity |
|------|------------|
| Best | O(1) |
| Average | O(n) |
| Worst | O(n) |

## 💾 Space Complexity

- **O(1)**

## ✔ Advantages

- Simple and easy to implement
- Works on both sorted and unsorted arrays
- No preprocessing required
- Suitable for small datasets

## ✖ Disadvantages

- Inefficient for large datasets
- Slower than Binary Search on sorted arrays
- Checks elements one by one

## 🛠 Compile

```bash
gcc linear_search.c -o linear_search
```

## ▶️ Run

### Linux/macOS

```bash
./linear_search
```

### Windows

```bash
linear_search.exe
```

## 🎯 Learning Goals

- Understand sequential searching
- Learn how searching algorithms work
- Analyze best, average, and worst-case complexities
- Compare Linear Search with Binary Search
- Build a foundation for advanced searching techniques
