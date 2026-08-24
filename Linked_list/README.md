# Linked List (C)

Implementation of Linked List data structures in the C programming language.

## 📖 Overview

A Linked List is a linear data structure in which elements (nodes) are connected using pointers. Unlike arrays, linked lists do not store elements in contiguous memory, allowing efficient insertion and deletion operations.

## 📂 Folder Structure

```text
Linked_List/
├── Singly_Linked_List/
├── Doubly_Linked_List/
├── Circular_Linked_List/
└── README.md
```

## 📚 Types of Linked Lists

- Singly Linked List
- Doubly Linked List
- Circular Linked List

## 📚 Common Operations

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
- Display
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

- Dynamic memory allocation
- Efficient insertion and deletion
- No fixed size limitation
- Better memory utilization than static arrays

## ✖ Disadvantages

- Sequential access only
- Extra memory required for pointers
- Slower access than arrays
- Pointer manipulation can be complex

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

- Understand pointer-based data structures
- Learn dynamic memory allocation
- Implement common linked list operations
- Compare linked lists with arrays
- Build a foundation for stacks, queues, trees, and graphs
