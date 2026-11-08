
# Standard Template Library (STL)

This directory contains practical C++ examples covering the Standard Template
Library (STL), including commonly used containers, algorithms, iterators,
and utility features used in Data Structures and Algorithms (DSA).

The goal is to understand not only how to use STL, but also when to use a
particular container or algorithm, its time complexity, and its limitations.

## Contents

| File | Description |
|---|---|
| [stl-containers.cpp](stl-containers.cpp) | Containers such as `vector`, `list`, `deque`, `stack`, `queue`, `priority_queue`, `set`, `multiset`, `map`, and unordered containers. Also covers pairs, fixed-size arrays, and container operations. |
| [stl-algorithms.cpp](stl-algorithms.cpp) | Sorting, custom comparators, permutations, binary search, bounds, searching, counting, accumulation, reversing, and other commonly used algorithms. |

## 1. STL Containers

Containers store and organize data. Choosing the right container can make a
solution simpler and more efficient.

### Sequence Containers

| Container | Main characteristics |
|---|---|
| `array` | Fixed-size sequence with contiguous storage |
| `vector` | Dynamic array with contiguous storage |
| `list` | Doubly linked list |
| `forward_list` | Singly linked list |
| `deque` | Double-ended sequence supporting efficient operations at both ends |

### Container Adapters

| Container | Behavior |
|---|---|
| `stack` | LIFO: Last In, First Out |
| `queue` | FIFO: First In, First Out |
| `priority_queue` | Retrieves the highest-priority element; defaults to a max-heap |

### Associative Containers

| Container | Main characteristics |
|---|---|
| `set` | Unique keys in sorted order |
| `multiset` | Sorted keys with duplicates allowed |
| `map` | Unique sorted keys associated with values |
| `multimap` | Sorted keys with duplicate keys allowed |

### Unordered Containers

| Container | Main characteristics |
|---|---|
| `unordered_set` | Unique keys without sorted-order guarantees |
| `unordered_map` | Unique keys mapped to values without sorted-order guarantees |

### Utilities

- `pair`: Stores two values together.
- Iterators: Provide a way to traverse container elements.
- Range-based `for` loops: Simplify iteration over containers.

## 2. STL Algorithms

STL algorithms operate on iterator ranges and help avoid repeatedly
implementing common operations from scratch.

### Sorting and Ordering

- `sort()` — Sort a range.
- `greater<int>()` — Provide descending numeric ordering when used with `sort()`.
- Custom comparators — Define ordering rules for complex elements.

### Searching and Bounds

- `find()` — Find an element in a range.
- `binary_search()` — Check whether a value exists in a sorted range.
- `lower_bound()` — Find the first element not less than a value.
- `upper_bound()` — Find the first element greater than a value.
- `min_element()` and `max_element()` — Find minimum and maximum elements.

### Counting and Range Operations

- `count()` — Count matching elements.
- `accumulate()` — Calculate an aggregate such as a sum.
- `reverse()` — Reverse a range.
- `fill()` — Assign a value throughout a range.
- `iota()` — Fill a range with consecutive values.
- `unique()` — Move consecutive duplicates out of the retained range.
- `all_of()`, `any_of()`, and `none_of()` — Test conditions across a range.

### Permutations and Bit Operations

- `next_permutation()` — Generate the next lexicographical permutation.
- `__builtin_popcount()` — Count set bits in an unsigned integer.
- `__builtin_popcountll()` — Count set bits in an unsigned long long integer.

Note: The `__builtin_popcount` functions are compiler extensions. C++20
also provides `std::popcount` through the `<bit>` header.

## 3. Important Complexity Reference

The following are typical time complexities for common operations.
Actual performance depends on the container, iterator type, and operation.

| Operation | Typical complexity |
|---|---|
| Vector indexed access | O(1) |
| Vector append with `push_back()` | Amortized O(1) |
| Vector insertion or deletion in the middle | O(n) |
| Set/map search, insertion, deletion | O(log n) |
| Unordered set/map lookup | Average O(1), worst-case O(n) |
| Priority queue `top()` | O(1) |
| Priority queue insertion/removal | O(log n) |
| `sort()` on random-access iterators | O(n log n) |
| `find()` on a general unsorted range | O(n) |
| `accumulate()` | O(n) |

Learn the complexity of individual operations before selecting a container
for a problem. These costs often determine whether a solution is efficient
enough for the given constraints.

## 4. Recommended Study Order

### Step 1: Understand the Basics
- Learn the purpose of each container.
- Understand its storage and ordering behavior.
- Practice inserting, accessing, deleting, and traversing elements.

### Step 2: Master Iterators
- Understand `begin()` and `end()`.
- Learn how dereferencing works.
- Understand iterator invalidation and container-specific limitations.

### Step 3: Learn Container Selection
- Use `vector` for dynamic sequences and indexed access.
- Consider `deque` when operations at both ends are important.
- Use `stack` and `queue` for restricted access patterns.
- Use `priority_queue` when repeatedly retrieving the highest-priority item.
- Use `set` or `map` when sorted keys and logarithmic operations are useful.
- Consider unordered containers for average constant-time hash-based lookup.

### Step 4: Practice Algorithms
- Begin with sorting, reversing, counting, and searching.
- Learn `lower_bound()` and `upper_bound()` on sorted ranges.
- Practice custom comparators and permutations.
- Understand the preconditions and complexity of every algorithm.

### Step 5: Apply STL to DSA Problems
Use the concepts in this directory to solve problems in the main
[`problems`](../../problems/README.md) directory.

## 5. How to Compile and Run

Compile each file independently using a C++17-compatible compiler.

```bash
g++ -std=c++17 -Wall -Wextra -pedantic stl-containers.cpp -o stl-containers
./stl-containers
```

```bash
g++ -std=c++17 -Wall -Wextra -pedantic stl-algorithms.cpp -o stl-algorithms
./stl-algorithms
```

On Windows, run the generated executable as `stl-containers.exe` or
`stl-algorithms.exe`, depending on the compiler environment.

## 6. Learning Guidelines

For every container or algorithm:

1. Understand what problem it solves.
2. Learn the syntax and common operations.
3. Understand time and space complexity.
4. Identify its limitations and preconditions.
5. Write a small example and predict its output before execution.
6. Apply it to an actual DSA problem.
7. Explain why it is appropriate for that problem.

## Goal

Build a strong understanding of the C++ Standard Template Library so that
container selection, iteration, searching, sorting, and common operations
become natural parts of problem-solving rather than memorized syntax.
