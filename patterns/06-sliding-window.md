# Sliding Window Pattern

## 1. Core Idea

A sliding window is a contiguous section of an array or string maintained while its boundaries move.

Instead of recomputing everything for every possible subarray or substring, we update the current window as elements enter or leave.

A window is usually represented by two indices:

```text
left                 right
  ↓                     ↓
  [ elements inside the window ]
```

The window includes both endpoints unless the problem specifies otherwise.

## 2. When to Recognize It

Look for sliding windows when a problem asks about:

- A contiguous subarray or substring.
- A maximum or minimum sum over a fixed-size range.
- The longest substring satisfying a condition.
- The shortest subarray satisfying a condition.
- The number of distinct values inside a moving range.
- Maintaining frequencies within a substring.

**Important:** contiguous means the elements must be next to each other. A subsequence does not require contiguity.

## 3. Type A: Fixed-Size Window

The window length remains constant at `k`.

For example:

```text
nums = [2, 1, 5, 1, 3, 2]
k = 3
```

The windows are:

```text
[2, 1, 5] → sum = 8
[1, 5, 1] → sum = 7
[5, 1, 3] → sum = 9
[1, 3, 2] → sum = 6
```

The maximum sum is `9`.

Instead of recalculating every sum, subtract the outgoing element and add the incoming element.

### C++ Template

```cpp
long long maxSumFixedWindow(
    const vector<int>& nums, int k
) {
    if (k <= 0 || k > static_cast<int>(nums.size())) {
        throw invalid_argument("Invalid window size");
    }

    long long windowSum = 0;

    for (int i = 0; i < k; ++i) {
        windowSum += nums[i];
    }

    long long best = windowSum;

    for (int right = k;
         right < static_cast<int>(nums.size());
         ++right) {
        windowSum += nums[right];
        windowSum -= nums[right - k];

        best = max(best, windowSum);
    }

    return best;
}
```

Time: O(n).

Auxiliary space: O(1).

This works even when some or all array values are negative because the window size is fixed.

## 4. Type B: Variable-Size Window

Here, the window expands and shrinks according to a condition.

A common structure is:

```cpp
int left = 0;

for (int right = 0; right < n; ++right) {
    // Include the new right element.

    while (/* window violates the condition */) {
        // Remove the left element.
        ++left;
    }

    // Evaluate the valid window, if appropriate.
}
```

The exact placement of the answer update depends on whether the problem asks for the longest valid window, shortest valid window, or something else.

## 5. Example: Longest Substring Without Repeating Characters

The goal is to find the maximum length of a substring containing no repeated characters.

For:

```text
s = "abcabcbb"
```

The answer is `3`, because `"abc"` has length `3`.

We maintain the last seen index of each character. When a repeated character appears inside the current window, move the left boundary past its previous occurrence.

```cpp
int longestUniqueSubstring(const string& s) {
    unordered_map<char, int> lastSeen;

    int left = 0;
    int best = 0;

    for (int right = 0;
         right < static_cast<int>(s.size());
         ++right) {
        auto it = lastSeen.find(s[right]);

        if (it != lastSeen.end()) {
            left = max(left, it->second + 1);
        }

        lastSeen[s[right]] = right;
        best = max(best, right - left + 1);
    }

    return best;
}
```

Time: O(n) expected.

Auxiliary space: O(k), where `k` is the number of distinct characters represented in the map.

The `max` operation prevents `left` from moving backward when the repeated character was already outside the current window.

## 6. Example: Minimum Length with Sum at Least a Target

Given strictly positive integers, find the shortest non-empty subarray whose sum is at least `target`.

```cpp
int minSubarrayLength(
    const vector<int>& nums,
    long long target
) {
    int left = 0;
    long long sum = 0;

    int best = static_cast<int>(nums.size()) + 1;

    for (int right = 0;
         right < static_cast<int>(nums.size());
         ++right) {
        sum += nums[right];

        while (sum >= target) {
            best = min(best, right - left + 1);
            sum -= nums[left++];
        }
    }

    return best == static_cast<int>(nums.size()) + 1
        ? 0
        : best;
}
```

Time: O(n).

Auxiliary space: O(1).

**Requirement:** the array elements must be strictly positive for this shrinking rule.

Why? Removing a positive element reduces the sum. If negative elements are allowed, removing the leftmost element can increase the sum, so this logic no longer reliably finds the minimum window.

## 7. Why Sliding Window Can Be O(n)

Although there is a nested `while` loop in many variable-window algorithms, the total work is often O(n).

- The right pointer moves forward at most `n` times.
- The left pointer also moves forward at most `n` times.
- Neither pointer moves backward.

Therefore, the total number of pointer movements is O(n).

This reasoning is called amortized analysis.

## 8. Sliding Window vs Brute Force

For each possible subarray, brute force may recalculate its contents or sum, resulting in O(n²) or O(n³) time depending on the implementation.

Sliding windows can reduce many such problems to O(n) by reusing information.

However, this is not universally possible. The window must have an efficient update rule, and the condition must support the pointer movements.

## 9. Common Mistakes

- Using sliding-window shrinking logic with negative numbers when its correctness depends on positivity.
- Updating the answer before the window satisfies the required condition.
- Forgetting to subtract the outgoing element in a fixed-size window.
- Moving the left pointer backward.
- Confusing substring/subarray with subsequence.
- Assuming a nested loop automatically implies O(n²).
- Assuming every subarray problem can be solved with sliding windows.

## 10. Complexity Summary

| Variant | Time | Auxiliary space |
|---|---:|---:|
| Fixed-size sum | O(n) | O(1) |
| Longest unique substring | O(n) expected | O(k) |
| Minimum positive-number window | O(n) | O(1) |

## 11. Related Problems

- [Add fixed-size window problem](../problems/)
- [Add longest substring problem](../problems/)
- [Add minimum-size subarray problem](../problems/)

## Final Recognition Rule

Ask:

> Does the problem involve a contiguous range, and can I update the range efficiently when either boundary moves?

Then ask the more important question:

> What property makes moving the left boundary safe?

If you cannot answer the second question, the sliding-window approach needs further justification.