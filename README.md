# C++ Learning

A collection of C++ practice programs, data-structure exercises, and console-based projects developed while learning and strengthening core programming concepts.

This repository is a practical learning workspace: it brings together smaller experiments, academic data-structure assignments, and larger programs that apply concepts such as object-oriented programming, pointers, dynamic memory, linked data structures, recursion, and file handling.

## Repository Contents

| Directory | Description |
|---|---|
| [`DS_Assignments/`](DS_Assignments/) | Data Structures assignment work and Binary Search Tree implementations, including insertion, searching, deletion, and tree traversals. |
| [`ECHO_ELIZA/`](ECHO_ELIZA/) | **Project ECHO** — a console-based, rule-driven conversational program inspired by the classic ELIZA chatbot. It normalizes and tokenizes user input, recognizes selected sentence patterns and keywords, and generates responses. |
| [`General_Practice/`](General_Practice/) | Individual C++ practice programs, including Binary Search Tree traversals and an AVL tree implementation with insertion, deletion, rotations, and in-order traversal. |
| [`University_Management_System/`](University_Management_System/) | A modular, menu-driven student and enrollment management project built around custom linked-list, stack, and queue implementations. |

## Featured Project: University Management System

The University Management System is a console application that demonstrates how multiple data structures can work together in a practical program.

### Student management

- Add, view, search, update, and delete student records.
- Sort students by ID, name, or GPA.
- Count registered students.
- Store student records in a text file and load them when the program starts.

### Enrollment management

- Submit enrollment requests.
- Keep pending requests in a queue.
- Process requests in first-in, first-out (FIFO) order.
- Check for duplicate student IDs.
- Save and reload pending requests.

### Data structures used

- **Singly linked list:** stores and manages student records.
- **Queue:** manages pending enrollment requests.
- **Stack:** keeps track of registrations to support undoing the latest registration.

The project is separated into header and implementation files to keep its components organized.

## Featured Project: Project ECHO

Project ECHO is a small conversational program inspired by the pattern-matching approach of the ELIZA chatbot.

Its current implementation includes:

- Input normalization to lowercase.
- Tokenization using string streams.
- Recognition of selected sentence patterns.
- Keyword matching with category and priority information.
- Randomized responses from predefined response sets.
- An `exit` command to end the conversation.

ECHO is a rule-based educational project; it does not use a trained machine-learning model or understand language like a modern AI system.

## Concepts Practiced

The programs in this repository cover a range of C++ concepts, including:

- Variables, functions, loops, and conditional statements.
- Classes, objects, constructors, and encapsulation.
- Pointers and dynamic memory allocation.
- Structures and linked nodes.
- Singly linked lists, stacks, and queues.
- Binary Search Trees and AVL trees.
- Tree insertion, searching, deletion, and traversal.
- Recursion and tree balancing rotations.
- File input/output and basic data persistence.
- Header files and multi-file program organization.
- Strings, vectors, streams, and standard library utilities.

## Getting Started

### Requirements

- A C++ compiler that supports **C++11 or later**.
- A terminal or C++ IDE.
- Git, if you want to clone the repository.

Common compiler options include GCC, Clang, and Microsoft Visual C++.

### Clone the repository

```bash
git clone https://github.com/maan-hacker/C-_Learning.git
cd C-_Learning
```

### Compile and run Project ECHO

Using GCC:

```bash
cd ECHO_ELIZA
g++ -std=c++11 main.cpp -o echo
./echo
```

On Windows, run the generated executable with:

```powershell
.\echo.exe
```

### Compile and run the University Management System

From the repository root:

```bash
cd University_Management_System
g++ -std=c++11 main.cpp student.cpp LinkedList.cpp Stack.cpp Queue.cpp Menu.cpp -o university
```

Run it on Linux or macOS:

```bash
./university
```

On Windows:

```powershell
.\university.exe
```

**Note:** Run the University Management System from its own directory. It uses relative paths under `data/` for student records and enrollment requests. Keep that directory in place when running the program so file storage can work as expected.

### Compile a data-structure practice file

For example, to compile the AVL tree practice program:

```bash
g++ -std=c++11 General_Practice/AVL.cpp -o avl
```

Run the generated executable:

```bash
./avl
```

Each source file with its own `main()` function should be compiled separately.

## Project Structure

```text
C-_Learning/
├── DS_Assignments/
│   ├── 1st_Practice.cpp
│   ├── 2nd_Practice.cpp
│   ├── 3rd_Practice.cpp
│   └── DS_Assignment_03_code.cpp
├── ECHO_ELIZA/
│   └── main.cpp
├── General_Practice/
│   ├── AVL.cpp
│   ├── BST_Traversal.cpp
│   └── ...
└── University_Management_System/
    ├── data/
    │   ├── students.txt
    │   └── enrollment_requests.txt
    ├── LinkedList.cpp
    ├── LinkedList.h
    ├── Menu.cpp
    ├── Menu.h
    ├── Queue.cpp
    ├── Queue.h
    ├── Stack.cpp
    ├── Stack.h
    ├── student.cpp
    ├── student.h
    └── main.cpp
```

The tree above highlights the main source files; some folders contain additional practice files and generated build artifacts.

## Learning in Progress

This repository is updated as I practice C++, explore data structures, and build projects. Some files are experiments or earlier attempts, so implementations may differ in completeness and coding style.

Suggestions, corrections, and constructive feedback are welcome.

## Author

**Muhammad Usman**

- GitHub: [@maan-hacker](https://github.com/maan-hacker)
- Repository: [C++ Learning](https://github.com/maan-hacker/C-_Learning)

---

*Built through practice, experimentation, and continuous learning.*
