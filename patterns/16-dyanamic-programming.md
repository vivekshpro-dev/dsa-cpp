# 16 — Dynamic Programming Pattern

## 1. Core Idea

Dynamic programming (DP) solves problems by identifying overlapping subproblems and reusing their answers.

A DP solution usually requires:

1. A well-defined **state**.
2. A **transition** describing how states depend on one another.
3. Base cases.
4. An order for computing states, or a memoization strategy.

## 2. When to Recognize It

- The same subproblem appears repeatedly.
- You need an optimal result over many choices.
- A problem asks for the number of ways to reach a state.
- Decisions affect future possibilities.
- A recursive solution repeats the same states.

Keywords such as “minimum,” “maximum,” and “number of ways” may suggest DP, but they do not prove it is necessary.

## 3. Memoization: Top-Down DP

Memoization stores the answer to a state the first time it is computed.

Example: Fibonacci numbers.

```cpp
long long fib(int n, vector<long long>& memo) {
    if (n <= 1) {
        return n;
    }

    if (memo[n] != -1) {
        return memo[n];
    }

    return memo[n] = fib(n - 1, memo) + fib(n - 2, memo);
}
```

Call with:

```cpp
vector<long long> memo(n + 1, -1);
long long answer = fib(n, memo);
```

This assumes `n >= 0`, the memo has `n + 1` elements, and the Fibonacci value fits in `long long`.

Time complexity: `O(n)`.

Auxiliary space: `O(n)` for memoization and recursion stack.

## 4. Tabulation: Bottom-Up DP

Tabulation computes smaller states first, then uses them to build larger states.

```cpp
long long fib(int n) {
    if (n <= 1) {
        return n;
    }

    vector<long long> dp(n + 1, 0);
    dp[1] = 1;

    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    return dp[n];
}
```

Time complexity: `O(n)`.

Auxiliary space: `O(n)`.

This implementation also assumes the result fits in `long long`.

## 5. Space Optimization

If a state depends only on a small fixed number of previous states, storing the full DP table may be unnecessary.

```cpp
long long fibOptimized(int n) {
    if (n <= 1) {
        return n;
    }

    long long prev2 = 0;
    long long prev1 = 1;

    for (int i = 2; i <= n; i++) {
        long long current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }

    return prev1;
}
```

Time complexity: `O(n)`.

Auxiliary space: `O(1)`.

## 6. A Practical DP Workflow

1. Define the state in plain language.
2. Express the transition mathematically or in words.
3. Identify base cases.
4. Write a recursive version.
5. Add memoization if states repeat.
6. Convert to tabulation when helpful.
7. Optimize space only after the recurrence is correct.

For example, `dp[i]` might represent the number of ways to reach position `i`, or the maximum value obtainable using the first `i` items. The state must match the problem.

## 7. Common DP Families

- One-dimensional DP.
- Grid and two-dimensional DP.
- Subsequence DP.
- Knapsack-style DP.
- Partition DP.
- DP on trees.
- DP on bitmasks.

These families have different states and transitions; do not force every problem into the same template.

## 8. Common Mistakes

- Defining a state that does not contain enough information.
- Incorrect base cases.
- Missing transitions.
- Confusing the number of states with the total time complexity.
- Forgetting that each transition may examine multiple choices.
- Optimizing memory before verifying the recurrence.
- Ignoring integer overflow.

## 9. Recognition Checklist

- What does each state mean?
- Are subproblems repeated?
- What are the choices at each state?
- How does each choice lead to a smaller state?
- Can states be evaluated in a valid order?
- What are the time and memory costs per state?

## 10. Practice

- [Repository problem solutions](../problems/README.md)

Add Fibonacci, climbing stairs, grid paths, knapsack, subsequence, and other DP problems as they are covered in the learning roadmap.

## Key Takeaway

The hardest part of DP is usually defining the right state and transition. Code comes after the recurrence is clear.
