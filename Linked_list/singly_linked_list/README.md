# Singly Linked List (C)

Implementation of a Singly Linked List in the C programming language.

## 📖 Overview

A Singly Linked List is a linear data structure in which each node contains:

- Data
- Pointer to the next node (`next`)

Each node points to the next node in the sequence, and the last node points to `NULL`.

## 📚 Node Structure

```c
struct Node {
    int data;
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
- Display List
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

- Simple and easy to implement
- Efficient insertion and deletion at the beginning
- Dynamic memory allocation
- Requires less memory than a Doubly Linked List

## ✖ Disadvantages

- Forward traversal only
- Sequential access (no random access)
- Deleting a node requires access to its previous node
- Slower searching compared to indexed data structures

## 🛠 Compile

```bash
gcc singly_linked_list.c -o singly_linked_list
```

## ▶️ Run

### Linux/macOS

```bash
./singly_linked_list
```

### Windows

```bash
singly_linked_list.exe
```

## 🎯 Learning Goals

- Understand dynamic memory allocation
- Learn pointer manipulation
- Implement common linked list operations
- Compare linked lists with arrays
- Build a foundation for stacks, queues, trees, and graphs
