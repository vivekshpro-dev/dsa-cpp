# Traversal Pattern

## 1. Core Idea

Traversal means visiting elements in a systematic order to inspect them or update some information.

For an array, this commonly means visiting every element from left to right.

Traversal is one of the most fundamental DSA techniques. Many more advanced patterns build upon it.

Consider:

```cpp
vector<int> nums = {4, 2, 8, 5};
```

A traversal visits:

```text
4 → 2 → 8 → 5
```

During this process, we can calculate a sum, count matching elements, find an answer, or maintain information about previous elements.

## 2. When to Recognize It

Traversal is a natural starting point when a problem asks you to:

- Find a sum, minimum, or maximum.
- Count elements satisfying a condition.
- Find the first or last occurrence of a value.
- Check whether a property holds for every element.
- Compare adjacent elements.
- Inspect every character of a string.
- Process a matrix row by row or column by column.

## 3. Basic Traversal

```cpp
for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
    // Process nums[i].
}
```

When the index is unnecessary:

```cpp
for (int value : nums) {
    // Process value.
}
```

Use an indexed loop when you need positions, neighboring elements, or controlled index movement.

## 4. Traversal with an Accumulator

An accumulator stores a result that changes as elements are processed.

For example, calculate the sum:

```cpp
long long sum = 0;

for (int value : nums) {
    sum += value;
}
```

The variable `sum` represents the total of all elements processed so far.

After processing the first three values of `{4, 2, 8, 5}`:

```text
Processed: 4, 2, 8
sum = 14
```

This same idea applies to counting, multiplication, and many other aggregate operations.

## 5. Traversal with State

Sometimes the current answer depends on information from earlier elements.

Example: count strict increases between adjacent elements.

```cpp
int countIncreases(const vector<int>& nums) {
    int count = 0;

    for (int i = 1; i < static_cast<int>(nums.size()); ++i) {
        if (nums[i] > nums[i - 1]) {
            ++count;
        }
    }

    return count;
}
```

For `{2, 5, 3, 7}`:

- `5 > 2`: increase.
- `3 > 5`: no increase.
- `7 > 3`: increase.

Answer: `2`.

Notice that the loop begins at index `1` because it accesses `i - 1`.

## 6. Traversal with Early Exit

If the answer is already known, continuing may be unnecessary.

```cpp
bool containsValue(const vector<int>& nums, int target) {
    for (int value : nums) {
        if (value == target) {
            return true;
        }
    }

    return false;
}
```

Best case: O(1), when the first element matches.

Worst case: O(n), when the value is absent or appears last.

## 7. Traversing a Matrix

For a matrix with `rows` rows and `cols` columns:

```cpp
for (int r = 0; r < rows; ++r) {
    for (int c = 0; c < cols; ++c) {
        // Process matrix[r][c].
    }
}
```

If every cell is visited once, time complexity is O(rows × cols).

The same principle applies to grids, images, and board-based problems. More advanced grid traversals such as BFS and DFS have additional rules and should be studied separately.

## 8. Correctness Intuition

A simple traversal is correct when:

1. Every required element is visited.
2. Each element is processed according to the problem's condition.
3. The maintained state accurately represents the elements processed so far.
4. The final state corresponds to the requested answer.

This is the basic idea behind a loop invariant.

For a running sum, the invariant is:

> After processing index `i`, the accumulator equals the sum of all processed elements.

## 9. Complexity

For an array of size `n`:

| Operation | Time | Auxiliary space |
|---|---:|---:|
| Visit every element | O(n) | O(1) |
| Find a value with early exit | Best O(1), worst O(n) | O(1) |
| Compare adjacent elements | O(n) | O(1) |
| Traverse a matrix | O(rows × cols) | O(1), excluding input |

The space complexity assumes a constant number of extra variables.

## 10. Common Mistakes

- Accessing `nums[i - 1]` when `i == 0`.
- Using `i <= nums.size()` instead of `i < nums.size()`.
- Assuming the input is non-empty.
- Using `int` for a sum that may overflow; consider `long long`.
- Continuing the traversal after an early return is possible.
- Repeatedly traversing an array when preprocessing could improve performance.

## 11. When Traversal Alone Is Not Enough

Suppose there are 100,000 queries asking for the sum of different ranges.

Calculating every range by traversing its elements may be too slow. Prefix sums can preprocess the array and answer each query in O(1).

Likewise:

- Repeated pair checking may motivate two pointers or hashing.
- Contiguous range problems may motivate sliding windows.
- Sorted search problems may motivate binary search.

## 12. Related Problems

Add links to your actual solution files as you solve them.

- [Add array traversal problem](../problems/)
- [Add counting or search problem](../problems/)
- [Add matrix traversal problem](../problems/)

