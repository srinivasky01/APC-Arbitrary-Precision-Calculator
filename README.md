# Arbitrary Precision Calculator (APC) in C

## 📌 Project Description

The Arbitrary Precision Calculator (APC) is a command-line calculator developed using the C programming language. It performs arithmetic operations on large integers that exceed the storage capacity of standard C data types.

This project uses a **Doubly Linked List** to store and process individual digits of large numbers. It performs arithmetic operations without relying on built-in arithmetic operators for the complete numbers.

## 🚀 Features

- Addition of large integers
- Subtraction of large integers
- Multiplication of large integers
- Division of large integers
- Supports positive and negative numbers
- Handles division-by-zero validation
- Uses dynamic memory allocation for linked-list operations

## 🛠️ Technologies Used

- Programming Language: C
- Data Structure: Doubly Linked List
- Concepts:
  - Pointers
  - Dynamic Memory Allocation
  - Structures
  - Command Line Arguments
  - Functions
  - Data Structures

## 📂 Project Structure

```text
APC/
│
├── main.c
├── Calulator.c
├── Calulator.h
├── .gitignore
└── README.md
```

## ⚙️ Compilation

Compile the project using GCC:

```bash
gcc main.c Calulator.c -o a.exe
```

## ▶️ Execution

Run the program by passing two numbers and an operator as command-line arguments.

**Syntax:**

```bash
./a.exe num1 operator num2
```

## 💻 Sample Operations

### 1. Addition

```bash
./a.exe 10 + 20
```

Output:
```text
30
```

### 2. Subtraction

```bash
./a.exe 10 - 2
```

Output:
```text
08
```

### 3. Multiplication

```bash
./a.exe 10 x 20
```

Output:
```text
200
```

### 4. Division

```bash
./a.exe 10 / 2
```

Output:
```text
5
```

**Note:** In Git Bash on Windows, use `MSYS_NO_PATHCONV=1` before the division command if `/` is converted into a Windows path:

```bash
MSYS_NO_PATHCONV=1 ./a.exe 10 / 2
```

## 🧠 What I Learned

- Implementing arithmetic operations using Doubly Linked Lists.
- Managing memory dynamically using `malloc()` and `free()`.
- Working with pointers and structures.
- Handling large integer calculations.
- Understanding command-line argument handling in C.
- Implementing carry and borrow operations.

## 👨‍💻 Author

**Srinivasa K Y**

GitHub: [srinivasky01](https://github.com/srinivasky01)
