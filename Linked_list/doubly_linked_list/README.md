# Doubly Linked List (C)

Implementation of a Doubly Linked List in the C programming language.

## 📖 Overview

A Doubly Linked List is a linear data structure in which each node contains:

- Data
- Pointer to the previous node (`prev`)
- Pointer to the next node (`next`)

This allows traversal in both forward and backward directions.

## 📚 Node Structure

```c
struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};
```

## 📚 Operations

### Basic Operations

- Create List
- Insert at Beginning
- Insert at End
- Insert at Position
- Delete from Beginning
- Delete from End
- Delete from Position
- Search
- Update
- Display Forward
- Display Backward
- Count Nodes
- Reverse List

## ⏱ Time Complexity

| Operation | Complexity |
|-----------|------------|
| Access | O(n) |
| Search | O(n) |
| Insert at Beginning | O(1) |
| Insert at End* | O(n) |
| Delete at Beginning | O(1) |
| Delete at End | O(n) |
| Reverse | O(n) |

> *Insertion at the end becomes **O(1)** if a tail pointer is maintained.

## ✔ Advantages

- Supports traversal in both directions
- Efficient insertion and deletion
- Easier deletion of a known node than a Singly Linked List
- Dynamic memory allocation

## ✖ Disadvantages

- Requires extra memory for the `prev` pointer
- More complex pointer manipulation
- Slightly slower than Singly Linked List due to additional pointer updates

## 🛠 Compile

```bash
gcc doubly_linked_list.c -o doubly_linked_list
```

## ▶️ Run

### Linux/macOS

```bash
./doubly_linked_list
```

### Windows

```bash
doubly_linked_list.exe
```

## 🎯 Learning Goals

- Understand bidirectional linked structures
- Learn forward and backward traversal
- Implement insertion and deletion efficiently
- Practice pointer manipulation
- Build a foundation for advanced data structures such as Deques and LRU Cache
