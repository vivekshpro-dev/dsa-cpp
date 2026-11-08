# C++ Fundamentals

This directory contains the foundational C++ concepts required for solving Data Structures and Algorithms (DSA) problems effectively.

The goal is to build a strong understanding of C++ syntax, control flow, functions, memory concepts, arrays, the Standard Template Library (STL), and algorithmic complexity before progressing to more advanced DSA topics.

## 📂 Directory Structure

| Directory | Description | Key Topics |
|---|---|---|
| [`01-cpp-basics/`](./01-cpp-basics/) | Core C++ language fundamentals with practical examples. | Conditions, loops, functions, arrays, pointers, pattern problems |
| [`02-stl/`](./02-stl/) | Essential STL containers and algorithms used in competitive programming and interviews. | Vectors, pairs, stacks, queues, sets, maps, sorting, searching, iterators, utility algorithms |

## 📚 Learning Roadmap

### 1. C++ Basics

**Directory:** [`01-cpp-basics/`](./01-cpp-basics/)

Start here to understand the building blocks of C++ programming.

| File | Concepts |
|---|---|
| `01-conditions-and-loops.cpp` | Conditional statements, switch-case, loops, and complexity intuition |
| `02-functions.cpp` | Function definitions, parameters, return values, pass by value, and pass by reference |
| `03-arrays-basics.cpp` | Array input, traversal, modification, and summation |
| `04-pointers-basics.cpp` | Addresses, pointers, dereferencing, and pointer arithmetic |
| `05-patterns-practice.cpp` | Nested loops, mathematical patterns, and logical problem-solving |

**Learning outcome:** Write basic C++ programs confidently, understand how functions interact with data, and begin reasoning about time and space complexity.

### 2. Standard Template Library (STL)

**Directory:** [`02-stl/`](./02-stl/)

After learning the language fundamentals, study the STL to write cleaner and more efficient solutions to DSA problems.

| File | Concepts |
|---|---|
| `01-stl-containers.cpp` | Common STL containers, container adapters, pairs, and their basic operations |
| `02-stl-algorithms.cpp` | Sorting, searching, custom comparators, permutations, counting, bounds, and other useful algorithms |

**Learning outcome:** Select appropriate containers, use standard algorithms correctly, understand iterator behavior, and recognize the time complexity of common STL operations.

Refer to [`02-stl/README.md`](./02-stl/README.md) for the detailed topic breakdown, complexity reference, and compilation instructions.

## ⏱️ Time and Space Complexity

Complexity analysis is introduced alongside the code rather than treated as a separate topic.

The main concepts covered include:

- **\(O(1)\):** Constant-time operations, such as basic variable access.
- **\(O(n)\):** Linear-time operations, such as traversing an array.
- **\(O(n^2)\):** Quadratic-time operations, commonly found in nested-loop patterns.
- **Auxiliary space:** Additional memory used by an algorithm beyond its input.

As you progress through DSA, apply these concepts to loops, nested loops, container operations, sorting, searching, and complete algorithms.

## ▶️ Compiling the Examples

Use a C++17-compatible compiler such as G++.

Navigate to the relevant subdirectory and compile each `.cpp` file separately:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 01-conditions-and-loops.cpp -o conditions
./conditions
```

Each source file is a standalone example with its own `main()` function. Compile files individually rather than linking all examples into a single executable.

## 🎯 Recommended Study Order

1. Learn conditions and loops.
2. Understand functions and argument passing.
3. Practice arrays and basic pointer operations.
4. Solve the pattern problems to strengthen loop logic.
5. Learn STL containers and their use cases.
6. Practice STL algorithms and custom comparators.
7. Apply the concepts while solving problems in the [`../problems/`](../problems/) directory.

## 📌 Study Guidelines

- Understand the code instead of memorizing it.
- Compile and run examples yourself, and experiment with different inputs.
- Explain why a solution works and how its complexity is calculated.
- Learn the trade-offs between STL containers instead of choosing them automatically.
- Keep examples readable, use descriptive names, and correct mistakes as you discover them.

## 🚀 Objective

Build the C++ foundation needed to solve DSA problems, prepare for technical interviews, and write reliable, maintainable code.

**Next step:** Progress from these fundamentals to topic-wise DSA problems, reusable patterns, and revision exercises.

