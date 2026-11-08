# 08 — Recursion Pattern

## 1. Core Idea

Recursion is a technique in which a function solves a problem by calling itself on a smaller version of that problem.

A correct recursive solution needs:

1. **Base case:** When should the function stop?
2. **Progress:** How does each call move toward the base case?
3. **Recursive relation:** How does the current answer depend on smaller answers?

## 2. When to Recognize It

- A problem can be divided into smaller instances of itself.
- You need to process nested structures.
- You need to generate combinations or explore choices.
- The problem naturally describes a sequence of decisions.
- A tree or divide-and-conquer algorithm is involved.

## 3. Basic Template

```cpp
void solve(int n) {
    if (n <= 0) {
        return; // Base case
    }

    // Process current state

    solve(n - 1); // Smaller problem
}
```

This function terminates for non-positive inputs because every recursive call decreases `n`.

## 4. Example: Factorial

For a non-negative integer \(n\):

\[
n! = n \times (n-1)!
\]

with \(0! = 1\).

```cpp
long long factorial(int n) {
    if (n < 0) {
        throw invalid_argument("n must be non-negative");
    }

    if (n <= 1) {
        return 1;
    }

    return 1LL * n * factorial(n - 1);
}
```

This example assumes the result fits in `long long`.

Time complexity: `O(n)`.

Call-stack space: `O(n)`.

## 5. Example: Sum of an Array Recursively

```cpp
long long sumArray(const vector<int>& arr, int index) {
    if (index == static_cast<int>(arr.size())) {
        return 0;
    }

    return arr[index] + sumArray(arr, index + 1);
}
```

Time complexity: `O(n)`.

Call-stack space: `O(n)`.

## 6. Recursion Tree Thinking

For a recursive function, draw its calls:

- One child call usually means a single chain of recursive work.
- Multiple child calls can create a tree of calls.
- Repeated subproblems may indicate an opportunity for memoization.
- The maximum depth determines call-stack usage.

For example, naive recursive Fibonacci repeats the same subproblems and takes exponential time.

## 7. Common Mistakes

- Forgetting the base case.
- Writing a recursive call that does not make progress.
- Incorrectly combining results from recursive calls.
- Ignoring stack overflow for deep recursion.
- Assuming recursion is always more efficient or simpler than iteration.

## 8. Recognition Checklist

Before implementing recursion, answer:

1. What is the smallest valid problem?
2. What parameters describe the current state?
3. How does the state become smaller?
4. What does each recursive call return?
5. How are the returned results combined?

## 9. Practice

- [Repository problem solutions](../problems/README.md)

Expand this guide with Striver A2Z problems and their recursive relations as you study them.

## Key Takeaway

Define the state, establish a valid base case, and ensure every recursive call progresses toward termination.
