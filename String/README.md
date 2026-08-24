# String (C)

Implementation of common string operations and algorithms in the C programming language.

## 📖 Overview

A string is a sequence of characters terminated by the null character (`'\0'`). This folder contains implementations of basic and advanced string operations without relying on the standard library wherever possible, helping you understand how string manipulation works internally.

## 📂 Folder Structure

```
String/
├── length.c
├── copy.c
├── concatenate.c
├── compare.c
├── reverse.c
├── palindrome.c
├── count_vowels.c
├── count_words.c
├── find_character.c
├── replace_character.c
├── remove_character.c
├── substring.c
├── README.md
```

## 📚 Operations

### Basic Operations
- Find String Length
- Copy String
- Concatenate Strings
- Compare Strings
- Reverse String

### Searching
- Find Character
- Find Substring

### Modification
- Replace Character
- Remove Character
- Insert Character
- Delete Character

### Validation
- Check Palindrome
- Check Anagram
- Count Vowels
- Count Consonants
- Count Digits
- Count Words
- Count Special Characters

## ⏱ Time Complexity

| Operation | Complexity |
|-----------|------------|
| Length | O(n) |
| Copy | O(n) |
| Compare | O(n) |
| Concatenate | O(n + m) |
| Reverse | O(n) |
| Search Character | O(n) |
| Search Substring | O(n × m) |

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

- Understand string representation in C
- Implement string functions without library support
- Practice character array manipulation
- Improve algorithmic thinking with string problems
- Build a strong foundation for interview questions
