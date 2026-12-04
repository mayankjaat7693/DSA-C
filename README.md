# C Libraries

A collection of reusable C libraries for **I/O, sorting, and string manipulation**, implemented as both **static (`.a`) and shared (`.so`) libraries**.

The project demonstrates modular C programming, code reuse, library creation, static linking, and dynamic linking.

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

## 📦 Library Types

This project provides both **static** and **shared** versions of the libraries.

### Static Libraries

Static libraries are created as `.a` archive files:

```text
libio.a
libsort.a
libstring.a
```

They are linked directly into the executable during compilation.

### Shared Libraries

Shared libraries are created as `.so` files:

```text
libio.so
libsort.so
libstring.so
```

They are loaded dynamically when the program runs.

---

## 🛠️ Build

Build the libraries using GNU Make:

```bash
make
```

The build process generates both static and shared library files.

---

## 🔗 Linking

### Static Linking

```bash
gcc main.c -L./lib -lio -lsort -lstring -o program
```

Or directly:

```bash
gcc main.c ./lib/libio.a ./lib/libsort.a ./lib/libstring.a -o program
```

### Shared Linking

```bash
gcc main.c -L./lib -lio -lsort -lstring -o program
```

If the shared libraries are stored in `lib/`, set the runtime library path:

```bash
export LD_LIBRARY_PATH=./lib:$LD_LIBRARY_PATH
```

Then run:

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
│   ├── libstring.a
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
* Basic knowledge of Makefiles
* Understanding of static and shared libraries

---

## 🎯 Purpose

This project is designed to practice:

* Modular C programming
* Code reusability
* Header files
* Static library creation
* Shared library creation
* Static linking
* Dynamic linking
* Makefiles
* Sorting algorithms
* String manipulation
* Input validation

---

## 📄 License

Licensed under the **MIT License**.

