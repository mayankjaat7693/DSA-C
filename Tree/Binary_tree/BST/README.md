# Binary Search Tree (BST) (C)

Implementation of a Binary Search Tree (BST) in the C programming language.

## 📖 Overview

A Binary Search Tree (BST) is a binary tree in which each node follows the BST property:

- All values in the left subtree are smaller than the node.
- All values in the right subtree are greater than the node.

This property allows efficient searching, insertion, and deletion.

## 📂 Folder Structure

```
BST/
├── insert.c
├── delete.c
├── search.c
├── traversal.c
├── min_max.c
├── height.c
└── README.md
```

## 📚 Operations

### Basic Operations
- Insert
- Delete
- Search

### Tree Traversals
- Inorder Traversal
- Preorder Traversal
- Postorder Traversal
- Level Order Traversal

### Utility Operations
- Find Minimum
- Find Maximum
- Find Successor
- Find Predecessor
- Calculate Height
- Count Nodes
- Count Leaf Nodes
- Count Internal Nodes

## ⏱ Time Complexity

| Operation | Average | Worst |
|-----------|:-------:|:-----:|
| Search | O(log n) | O(n) |
| Insert | O(log n) | O(n) |
| Delete | O(log n) | O(n) |
| Traversal | O(n) | O(n) |
| Height | O(n) | O(n) |

> **Note:** The worst-case occurs when the BST becomes skewed (similar to a linked list).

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

- Understand the Binary Search Tree property
- Implement insertion, deletion, and searching
- Learn recursive tree algorithms
- Practice tree traversals
- Build a foundation for self-balancing trees such as AVL and Red-Black Trees
