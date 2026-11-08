# DSA Patterns

A structured reference library of reusable Data Structures and Algorithms (DSA) techniques, implemented primarily in C++.

This directory supports my progress through **Striver's A2Z DSA Sheet**. It focuses on understanding when a pattern applies, why it works, how to implement it, and which mistakes to avoid.

The goal is to develop problem-solving intuition rather than memorize isolated solutions.

## Pattern Guides

| # | Pattern | Main use |
|---|---|---|
| 01 | [Traversal](./01-traversal.md) | Visiting and processing elements systematically |
| 02 | [Two Pointers](./02-two-pointers.md) | Pair processing, in-place updates, and sequence comparisons |
| 03 | [Reduction](./03-reduction.md) | Maintaining or combining intermediate results |
| 04 | [Hash Map](./04-hashmap.md) | Frequency counting, lookups, and tracking relationships |
| 05 | [Prefix Sum](./05-prefix-sum.md) | Cumulative information and range queries |
| 06 | [Sliding Window](./06-sliding-window.md) | Efficient processing of contiguous subarrays and substrings |
| 07 | [Binary Search](./07-binary-search.md) | Searching sorted data and monotonic answer spaces |
| 08 | [Recursion](./08-recursion.md) | Solving problems through smaller recursive calls |
| 09 | [Backtracking](./09-backtracking.md) | Exploring choices, generating solutions, and pruning invalid paths |
| 10 | [Bit Manipulation](./10-bit-manipulation.md) | Binary operations, bit checks, XOR, and bitmasks |
| 11 | [Greedy](./11-greedy.md) | Making locally optimal choices with a correctness argument |
| 12 | [Monotonic Stack and Queue](./12-monotonic-stack-queue.md) | Nearest greater/smaller elements and window extrema |
| 13 | [Linked List Patterns](./13-linked-list-patterns.md) | Pointer manipulation, reversal, and fast/slow pointers |
| 14 | [Tree Traversal](./14-tree-traversal.md) | DFS, BFS, and hierarchical processing |
| 15 | [Graph Traversal](./15-graph-traversal.md) | Connectivity, reachability, components, and unweighted paths |
| 16 | [Dynamic Programming](./16-dynamic-programming.md) | Reusing overlapping subproblems through states and transitions |

## How to Use This Directory

For each pattern:

1. Understand the idea in your own words.
2. Learn the conditions under which it works.
3. Identify common problem-recognition clues.
4. Implement the technique without looking at the template.
5. Solve relevant problems.
6. Link actual solutions and record important edge cases.
7. Revisit the guide during revision.

## Repository Organization

- **`patterns/`** — reusable techniques, recognition clues, templates, and complexity analysis.
- **`problems/`** — individual problem solutions and explanations.
- **`fundamentals/`** — foundational language and algorithm concepts.
- **`revision/`** — concise notes and revision checklists.

Directory names may be adjusted to match the actual repository.

## Learning Roadmap

These guides provide an initial structure, not a claim that every topic has already been studied.

As I progress through Striver's A2Z DSA Sheet, I will expand each guide with verified examples, edge cases, and links to problems I have solved. New guides can be added when a technique deserves its own reference.

## Code Conventions

- C++ is the primary implementation language.
- Snippets demonstrate a particular technique and may omit headers or surrounding program code.
- Complexity depends on the assumptions and operations described in each guide.
- Problem-specific solutions belong in `problems/`, not in these general pattern notes.

## Objective

Build the ability to recognize recurring problem structures, select an appropriate technique, justify why it works, and implement it correctly.

**Understand the pattern. Recognize when it applies. Implement it. Practice until it becomes natural.**
