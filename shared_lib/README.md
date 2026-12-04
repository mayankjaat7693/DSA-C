# C Shared Libraries

A collection of reusable C libraries implemented using **shared libraries (`.so`)**. The project focuses on modular programming, code reuse, file organization, and dynamic linking in C.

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

## 🔗 Shared Libraries

The project builds the libraries as **shared object files (`.so`)**:

* `libio.so`
* `libsort.so`
* `libstring.so`

These libraries can be reused by multiple C applications without recompiling the library source code into every application.

---

## 🛠️ Build

Build all shared libraries using GNU Make:

```bash
make
```

---

## 🔗 Linking

Link the shared libraries with a C program:

```bash
gcc main.c -L./lib -lio -lsort -lstring -o program
```

If the shared libraries are stored in the `lib/` directory, set the runtime library path:

```bash
export LD_LIBRARY_PATH=./lib:$LD_LIBRARY_PATH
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
│   ├── libio.so
│   ├── libsort.so
│   └── libstring.so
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
* Basic knowledge of Makefiles and shared libraries

---

## 🎯 Purpose

This project is designed to practice:

* Modular C programming
* Code reusability
* Header files
* Shared libraries
* Dynamic linking
* Makefiles
* Data structures and algorithms
* String manipulation
* Input validation

---

## 📄 License

Licensed under the **MIT License**.

