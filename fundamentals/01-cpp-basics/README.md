# C++ Basics

This directory contains the foundational C++ concepts required for learning Data Structures and Algorithms (DSA). The examples focus on understanding language fundamentals, writing reusable functions, working with arrays and pointers, and developing logical thinking through pattern problems.

Each file includes practical examples and, where applicable, time and space complexity analysis to build algorithmic thinking from the beginning.

## 📂 Contents

| File | Topics Covered | Learning Objective |
|---|---|---|
| `01-conditions-and-loops.cpp` | `if-else`, `switch`, `for`, `while`, `do-while` | Understand conditional execution, iteration, and basic complexity analysis. |
| `02-functions.cpp` | Void and non-void functions, parameters, return values, pass by value, pass by reference | Learn how to organize code into reusable functions and understand how arguments are passed. |
| `03-arrays-basics.cpp` | Array input, traversal, function arguments, element modification, summation | Understand basic array operations and linear-time algorithms. |
| `04-pointers-basics.cpp` | Pointers, addresses, dereferencing, array-pointer relationships, modifying values through pointers | Understand memory addresses and how pointers access and modify data. |
| `05-patterns-practice.cpp` | Number pyramid, diamond, Pascal's triangle, hollow rhombus, concentric square | Improve nested-loop logic, mathematical reasoning, and pattern-solving skills. |

## 📚 Concepts Covered

### 1. Conditions and Loops

- Decision-making with `if`, `else if`, `else`, and `switch`.
- Repetition using `for`, `while`, and `do-while`.
- Understanding when a loop executes and how many iterations it performs.
- Introduction to time and auxiliary space complexity.

### 2. Functions

- Defining and calling functions.
- Parameters, arguments, return types, and return values.
- Difference between `void` and value-returning functions.
- Pass by value versus pass by reference.
- Writing small, reusable functions.

### 3. Arrays

- Declaring and initializing arrays.
- Reading, traversing, and printing elements.
- Passing arrays to functions.
- Modifying array elements through function parameters.
- Calculating the sum of array elements.

### 4. Pointers

- Understanding memory addresses.
- Address-of operator (`&`) and dereference operator (`*`).
- Declaring and using pointers.
- Accessing array elements through pointer arithmetic.
- Modifying a variable through a pointer.

### 5. Pattern Problems

- Nested loops and row-column relationships.
- Number sequences and symmetric patterns.
- Using mathematical formulas to calculate spaces and symbols.
- Pascal's triangle and binomial coefficients.
- Finding patterns through distances and positions.

## ⏱️ Time and Space Complexity

These examples introduce the complexity concepts used throughout DSA.

| Operation | Time Complexity | Auxiliary Space |
|---|---|---|
| Basic conditions | `O(1)` | `O(1)` |
| Fixed-size `switch` example | `O(1)` | `O(1)` |
| Printing numbers from `1` to `n` | `O(n)` | `O(1)` |
| Array traversal | `O(n)` | `O(1)` |
| Array summation | `O(n)` | `O(1)` |
| Incrementing all array elements | `O(n)` | `O(1)` |
| Accessing an element through a pointer | `O(1)` | `O(1)` |

**Important:** The pattern functions use nested loops, so their time complexity depends on the particular pattern and its dimensions. For example, a square pattern with `n` rows and `n` columns generally requires `O(n²)` time.

Auxiliary space refers to additional memory used by an algorithm, excluding the input data. These estimates assume valid input and ignore the time spent waiting for interactive user input.

## ▶️ Compile and Run

Compile each source file separately because every file contains its own `main()` function.

Using **G++ with C++17**:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 01-conditions-and-loops.cpp -o conditions
./conditions
```

For the other files, replace the source filename and executable name:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 02-functions.cpp -o functions
./functions
```

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 03-arrays-basics.cpp -o arrays
./arrays
```

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 04-pointers-basics.cpp -o pointers
./pointers
```

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 05-patterns-practice.cpp -o patterns
./patterns
```

On Windows, run the generated executable using its `.exe` filename, for example:

```powershell
.\conditions.exe
```

## ⚠️ Learning Notes

- Enter valid input when running interactive examples.
- The array example uses a fixed-size array of `100` integers; keep the input size between `1` and `100` for the intended demonstration.
- C++ arrays passed to ordinary function parameters are adjusted to pointer parameters. The function does not automatically receive the array's size, so pass the size separately.
- Passing by reference and passing a pointer are different mechanisms, even though both can allow a function to modify the original object.
- Pattern problems are primarily for building logic. Focus on understanding the relationship between rows, columns, spaces, and values instead of memorizing the output.

## 🎯 Learning Goal

By completing these examples, you should be able to:

- Write programs using conditions and loops.
- Define and use functions effectively.
- Perform basic array operations.
- Explain pointers, addresses, and dereferencing.
- Analyze the basic time and auxiliary space complexity of simple algorithms.
- Solve introductory pattern problems using nested loops.


