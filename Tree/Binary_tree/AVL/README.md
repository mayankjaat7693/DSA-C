# AVL Tree (C)

Implementation of an AVL Tree in the C programming language.

## 📖 Overview

An AVL Tree is a self-balancing Binary Search Tree (BST). After every insertion or deletion, the tree automatically balances itself to ensure that the height difference (balance factor) between the left and right subtrees of any node is at most **1**.

This balancing guarantees efficient search, insertion, and deletion operations.

## 📂 Folder Structure

```
AVL/
├── insert.c
├── delete.c
├── search.c
├── traversal.c
├── rotation.c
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

### AVL Operations
- Calculate Height
- Calculate Balance Factor
- LL Rotation
- RR Rotation
- LR Rotation
- RL Rotation

## ⚖️ Rotations

An AVL Tree maintains balance using four types of rotations:

- LL (Left-Left) Rotation
- RR (Right-Right) Rotation
- LR (Left-Right) Rotation
- RL (Right-Left) Rotation

## ⏱ Time Complexity

| Operation | Complexity |
|-----------|------------|
| Search | O(log n) |
| Insert | O(log n) |
| Delete | O(log n) |
| Traversal | O(n) |
| Height | O(1)* |

> *When the height is stored in each node.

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

- Understand self-balancing Binary Search Trees
- Learn AVL balancing concepts
- Implement tree rotations
- Maintain tree balance after insertion and deletion
- Improve algorithmic problem-solving skills

