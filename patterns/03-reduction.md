# Reduction and State-Maintenance Pattern

## 1. Core Idea

Reduction means processing a collection while combining its elements into a smaller result or maintaining only the information needed for the final answer.

Examples include:

- Sum all elements.
- Count elements satisfying a condition.
- Find the maximum or minimum.
- Track the best answer seen so far.
- Maintain a small state that summarizes earlier elements.

Reduction is a broad problem-solving concept rather than one specific algorithm. This guide focuses on accumulation and state maintenance.

## 2. When to Recognize It

Look for reduction when:

- You need an aggregate result.
- Each element can update a running answer.
- You need to remember only a small amount of information.
- You can solve the problem by processing elements once.
- The answer depends on a previously maintained state.

## 3. Basic Reduction: Sum

```cpp
long long sumAll(const vector<int>& nums) {
    long long total = 0;

    for (int value : nums) {
        total += value;
    }

    return total;
}
```

After every iteration, `total` is the sum of the elements processed so far.

Time: O(n).

Auxiliary space: O(1).

## 4. Reduction: Count

```cpp
int countEven(const vector<int>& nums) {
    int count = 0;

    for (int value : nums) {
        if (value % 2 == 0) {
            ++count;
        }
    }

    return count;
}
```

The count increases only when the condition is satisfied.

This pattern can count positive numbers, matching characters, valid records, or elements satisfying any boolean condition.

## 5. Reduction: Maximum or Minimum

```cpp
int maximumValue(const vector<int>& nums) {
    if (nums.empty()) {
        throw invalid_argument("Input must not be empty");
    }

    int best = nums[0];

    for (int value : nums) {
        best = max(best, value);
    }

    return best;
}
```

Initialize `best` from the actual data instead of using zero. Otherwise, an all-negative array can produce an incorrect maximum.

For `{ -8, -3, -12 }`, the maximum is `-3`, not `0`.

## 6. Advanced Example: Kadane's Algorithm

Kadane's algorithm finds the maximum sum of a non-empty contiguous subarray.

At each position, there are two possibilities:

1. Start a new subarray at the current element.
2. Extend the best subarray ending at the previous position.

Therefore:

```text
current = max(current + value, value)
best = max(best, current)
```

### C++ Template

```cpp
long long maximumSubarraySum(const vector<int>& nums) {
    if (nums.empty()) {
        throw invalid_argument("Input must not be empty");
    }

    long long current = nums[0];
    long long best = nums[0];

    for (int i = 1; i < static_cast<int>(nums.size()); ++i) {
        current = max(
            static_cast<long long>(nums[i]),
            current + nums[i]
        );

        best = max(best, current);
    }

    return best;
}
```

Example:

```text
Input: [-2, 1, -3, 4, -1, 2, 1, -5, 4]
Output: 6
```

The best subarray is `[4, -1, 2, 1]`, whose sum is `6`.

Time: O(n).

Auxiliary space: O(1).

### Why It Works

At every index, `current` represents the maximum sum of a non-empty subarray that ends exactly at that index.

Any such subarray either:

- Extends the best subarray ending at the previous index, or
- Starts at the current element.

The algorithm considers both choices and updates the global best.

## 7. Reduction vs Dynamic Programming

These ideas overlap.

Kadane's algorithm is often described as a space-optimized dynamic programming algorithm because its current state depends on a previous state.

For this repository, keep Kadane's algorithm here as an example of state maintenance. When studying dynamic programming, revisit the same example to understand the broader DP perspective.

Do not treat every DP problem as a simple reduction. Many require multiple states, dimensions, or stored subproblem results.

## 8. Correctness Checklist

Before using a reduction:

1. Define what each state variable represents.
2. Determine how each new element changes the state.
3. Verify that the update preserves the meaning of the state.
4. Check initialization, especially for empty or all-negative inputs.
5. Confirm that the final state is the requested answer.

## 9. Common Mistakes

- Initializing a maximum to zero when all values may be negative.
- Forgetting the empty-input case.
- Using a data type that can overflow.
- Updating state in the wrong order.
- Confusing a running sum with the maximum subarray sum.
- Assuming every reduction can be done correctly with a single scalar variable.

## 10. Complexity

| Operation | Time | Auxiliary space |
|---|---:|---:|
| Sum or count | O(n) | O(1) |
| Maximum or minimum | O(n) | O(1) |
| Kadane's algorithm | O(n) | O(1) |

## 11. Related Problems

- [Add array sum or counting problem](../problems/)
- [Add maximum subarray problem](../problems/)

## Final Recognition Rule

Ask:

> What information must I carry from the elements already processed so that I can correctly process the next element?

If that information can be updated efficiently, reduction or state maintenance may simplify the solution considerably.