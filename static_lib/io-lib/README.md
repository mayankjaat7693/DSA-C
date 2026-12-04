# I/O Library

A reusable C library for safe and efficient console input functions.

---

## 📂 Project Structure

```text
io_lib/
│
├── include/
│   └── io.h
│
├── src/
│   ├── accept_int_input.c
│   ├── accept_float_input.c
│   ├── accept_double_input.c
│   ├── accept_char_input.c
│   ├── accept_string_input.c
│   └── clear_input_buffer.c
│
├── test/
│   ├── test_accept_int_input.c
│   ├── test_accept_float_input.c
│   ├── test_accept_double_input.c
│   ├── test_accept_char_input.c
│   ├── test_accept_string_input.c
│   └── test_clear_input_buffer.c
│
├── lib/
├── Makefile
├── README.md
└── LICENSE
```

---

## ✨ Features

* Integer Input
* Float Input
* Double Input
* Character Input
* String Input
* Clear Input Buffer
* Input Validation

---

## 🚀 Usage

```c
#include <io.h>

int main()
{
    int number = accept_int_input("Enter a number: ");
    return 0;
}
```

---

## 🛠️ Build

```bash
make
```

---

## 📄 License

Licensed under the **MIT License**.

