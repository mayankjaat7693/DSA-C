# C Static Libraries

A collection of reusable C libraries implemented using **static libraries (`.a`)**. The project focuses on modular programming, code reuse, library creation, and static linking in C.

---

## 📚 Libraries

### 📥 I/O Library (`io_lib`)

Reusable functions for console input and output.

* Integer Input
* Float Input
* Double Input
* Character Input
* String Input
* Input Validation

---

### 🔃 Sorting Library (`sorting_lib`)

Implementation of common sorting algorithms.

* Bubble Sort
* Selection Sort
* Insertion Sort
* Merge Sort
* Quick Sort
* Heap Sort
* Shell Sort
* Radix Sort
* Linear Sort

**Supports:**

* Ascending Order
* Descending Order

---

### 🔤 String Library (`string_lib`)

Custom implementation of commonly used string operations.

* String Length
* Copy
* Compare
* Concatenate
* Reverse
* Uppercase
* Lowercase
* Trim
* Left Trim
* Right Trim
* Remove Extra Spaces
* Search
* Replace
* String to Integer
* Integer to String

---

## 📂 Include Directory

The `include/` directory contains the public header files required to use the libraries.

```c
#include <io.h>
#include <sort.h>
#include <string.h>
```

---

## 📦 Static Libraries

The project builds the libraries as **static archive files (`.a`)**:

* `libio.a`
* `libsort.a`
* `libstring.a`

Static libraries are linked directly into the final executable during compilation.

---

## 🛠️ Build

Build all static libraries using GNU Make:

```bash
make
```

---

## 🔗 Linking

Link the static libraries with a C program:

```bash
gcc main.c -L./lib -lio -lsort -lstring -o program
```

Or specify the library files directly:

```bash
gcc main.c ./lib/libio.a ./lib/libsort.a ./lib/libstring.a -o program
```

Run the program:

```bash
./program
```

---

## 📁 Project Structure

```text
.
├── include/
│   ├── io.h
│   ├── sort.h
│   └── string.h
│
├── src/
│   ├── io/
│   ├── sort/
│   └── string/
│
├── lib/
│   ├── libio.a
│   ├── libsort.a
│   └── libstring.a
│
├── Makefile
└── README.md
```

---

## 📋 Requirements

* GCC
* GNU Make
* Linux
* Basic knowledge of C
* Basic knowledge of Makefiles
* Basic understanding of static libraries

---

## 🎯 Purpose

This project is designed to practice:

* Modular C programming
* Code reusability
* Header files
* Static library creation
* Static linking
* Makefiles
* Sorting algorithms
* String manipulation
* Input validation

---

## 📄 License

Licensed under the **MIT License**.

