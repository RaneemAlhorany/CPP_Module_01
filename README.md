# CPP Module 01 (C01)

> **42 School - C++ Module 01**
>
> This repository contains my solutions and notes for **CPP Module 01** from the 42 Common Core.
> The main goal of this module is to understand how objects live in memory, how memory is managed, and how to write cleaner, more organized C++ code.

---

# 📚 Module Overview

Unlike C00, which introduced the basics of Object-Oriented Programming, **C01 focuses on memory management and object lifetime**.

Throughout this module, I learned:

- Stack vs Heap memory
- Dynamic memory allocation
- Constructors & Destructors
- References
- Pointers
- References vs Pointers
- Object lifetime
- Arrays of objects
- File streams
- String manipulation
- Function pointers through member functions
- Code organization

The objective is not only to make the programs work, but also to understand **what happens in memory**.

---

# 📘 The Book: C01

All my notes for this module are collected in one bilingual book (Arabic + English). It explains every new concept of this module from scratch, with working examples, summaries and exercises with answers.

**[Open the book (rendered)](https://htmlpreview.github.io/?https://github.com/RaneemAlhorany/CPP_Module_01/blob/main/C01.html)** · [Source file: `C01.html`](./C01.html)

> Tip: download `C01.html` and open it in any browser to read it offline.

| | |
|---|---|
| Chapters | 13 + glossary + quick reference |
| Code examples | 59, all compiled with `-Wall -Wextra -Werror -std=c++98` |
| Exercises | 13, with answers |
| Languages | Arabic, English, or both (toggle at the top) |

**What's inside:**

1. **Objects in depth:** objects and access (`protected`, member vs non-member functions), `this` and `*this`, construction in depth
2. **Memory:** stack vs heap and automatic storage, `new` / `delete` step by step, arrays of objects
3. **Pointers and references:** variable vs pointer vs reference with memory diagrams, reference and pointer members
4. **Strings and files:** `find`, `npos`, `c_str`, `ifstream` / `ofstream`, the `eof()` trap
5. **Choosing behaviour at run time:** switch fall-through and member function pointers
6. **Final project:** a log filter that combines every concept

> **Level 2 of the series.** Concepts already covered in level 1 are not repeated; each chapter points back to them.
> Level 1, **C00**, lives in [CPP_Module_00](https://github.com/RaneemAlhorany/CPP_Module_00) · [open it](https://htmlpreview.github.io/?https://github.com/RaneemAlhorany/CPP_Module_00/blob/main/C00.html)

---

# 🗂 Project Structure

```
CPP_Module_01/
│
├── c01/
│   ├── ex00/          # BraiiiiiiinnnzzzZ
│   ├── ex01/          # Moar Brainz!
│   ├── ex02/          # HI THIS IS BRAIN
│   ├── ex03/          # Unnecessary Violence
│   ├── ex04/          # Sed is for Losers
│   ├── ex05/          # Harl 2.0
│   └── ex06/          # Harl Filter
│
├── c01 summary/       # my concept notes (.cpp files + subject)
├── C01.html           # the book built from these notes
└── README.md
```

---

# 🗂 Exercises

## ex00 — BraiiiiiiinnnzzzZ

### Concepts

- Class
- Object
- Constructor
- Destructor
- Stack allocation
- Heap allocation
- new
- delete

### What I learned

- Difference between objects created on the stack and heap.
- Why dynamically allocated objects must be deleted.
- Automatic destruction of stack objects.
- Manual destruction of heap objects.

---

## ex01 — Moar Brainz!

### Concepts

- Dynamic arrays
- new[]
- delete[]
- Constructors for arrays
- Destructors for arrays

### What I learned

- Creating multiple objects dynamically.
- Constructor execution order.
- Destructor execution order.
- Proper memory cleanup using `delete[]`.

---

## ex02 — HI THIS IS BRAIN

### Concepts

- References
- Pointers
- Memory addresses
- Dereferencing

### What I learned

- Difference between pointers and references.
- References cannot be null.
- References cannot be reseated.
- Pointers store addresses and can change what they point to.

---

## ex03 — Unnecessary Violence

### Concepts

- Composition
- References as members
- Pointers as members
- Object relationships

### What I learned

- Strong ownership using references.
- Optional ownership using pointers.
- Difference between:

```
HumanA ---> Weapon&
HumanB ---> Weapon*
```

Understanding **"has-a" relationships** between objects.

---

## ex04 — Sed is for Losers

### Concepts

- File I/O
- std::ifstream
- std::ofstream
- std::string
- String searching
- String replacement
- EOF
- std::string::find()
- std::string::substr()
- std::string::npos
- std::string::erase()
- std::string::insert()
- Command line arguments
- std::cerr
- c_str()

### What I learned

- Reading files safely.
- Writing files.
- Searching inside strings.
- Replacing text manually without using `std::replace`.
- Working with command-line arguments.
- Proper error handling.
- Understanding how C++ strings work internally.

---

## ex05 — Harl 2.0

### Concepts

- Member function pointers
- Arrays of function pointers
- Dispatch tables
- Eliminating repetitive if/else chains

### What I learned

- Storing member functions inside arrays.
- Calling functions dynamically.
- Cleaner program design.
- Separating behavior from decision logic.

---

## ex06 — Harl Filter

### Concepts

- switch statement
- enum-like indexing
- Log filtering
- Control flow

### What I learned

- Mapping strings to levels.
- Using switch to execute grouped behaviors.
- Avoiding duplicated code.
- Producing scalable filtering logic.

---

# 🧠 Important Concepts Covered

## Memory

- Stack
- Heap
- Automatic storage
- Dynamic storage
- Object lifetime

---

## Object-Oriented Programming

- Classes
- Objects
- Constructors
- Destructors
- Member functions
- Composition

---

## Memory Management

- new
- delete
- new[]
- delete[]

---

## References & Pointers

- References
- Pointers
- Addresses
- Dereferencing

---

## Strings

- std::string
- find()
- substr()
- erase()
- insert()
- replace algorithm
- npos
- c_str()

---

## File Handling

- ifstream
- ofstream
- Reading files
- Writing files
- EOF
- Error handling

---

## Program Flow

- Function dispatch
- Member function pointers
- switch
- Command-line arguments

---

# 💡 Biggest Lessons

This module taught me that writing C++ is **not only about syntax**, but also about understanding how memory behaves.

Some of the most valuable lessons were:

- Every object has a lifetime.
- Stack memory is automatic.
- Heap memory requires manual management.
- Constructors and destructors are responsible for resource management.
- References express mandatory relationships.
- Pointers express optional relationships.
- Good design is often more important than writing fewer lines of code.

---

# 🛠 Skills Improved

- Object-Oriented Programming
- Memory Management
- Code Organization
- Resource Management
- File Processing
- String Algorithms
- Clean C++ Design
- Debugging Memory Issues

---

# 📖 Compilation

```bash
make
```

or

```bash
c++ -Wall -Wextra -Werror -std=c++98 *.cpp -o program
```

---

# 🚀 Run

Example:

```bash
./program
```

Some exercises require additional arguments:

```bash
./program filename.txt hello world
```

or

```bash
./program DEBUG
```

---

# 🎯 Learning Outcome

After completing **CPP Module 01**, I gained a solid understanding of how C++ manages memory and object lifetime.

This module established the foundation for writing efficient, maintainable, and scalable C++ programs by introducing dynamic allocation, references, object relationships, file handling, and cleaner program architecture.

It serves as one of the most important building blocks before moving on to more advanced C++ topics such as canonical classes, inheritance, polymorphism, and abstract interfaces.

---

> **42 School — Common Core**
>
> *"Understanding memory is the first step toward mastering C++."*
