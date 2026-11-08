# Binary Search Pattern

## 1. Core Idea

Binary search reduces the search space by eliminating half of the remaining candidates after each comparison.

Ordinary binary search works on sorted data. A broader form, called binary search on the answer, works when a condition changes monotonically across candidate answers.

The key is not merely checking the middle. The key is proving that the discarded part cannot contain the required answer.

## 2. When to Recognize It

Look for binary search when:

- Searching for a value in a sorted array.
- Finding the first or last occurrence of a value.
- Finding an insertion position.
- Finding a lower or upper bound.
- Finding the smallest or largest answer satisfying a monotonic condition.
- A brute-force answer search is too slow and the feasibility condition has a clear boundary.

## 3. Ordinary Binary Search

For an ascending sorted array:

```text
nums = [1, 3, 5, 7, 9, 11]
target = 7
```

Initialize:

```text
low = 0
high = n - 1
```

Calculate the middle:

```cpp
int mid = low + (high - low) / 2;
```

Then:

- If `nums[mid] == target`, the target is found.
- If `nums[mid] < target`, search the right half.
- If `nums[mid] > target`, search the left half.

### C++ Template

```cpp
int binarySearch(const vector<int>& nums, int target) {
    int low = 0;
    int high = static_cast<int>(nums.size()) - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == target) {
            return mid;
        }

        if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return -1;
}
```

Time: O(log n).

Auxiliary space: O(1).

The formula for `mid` avoids the potential overflow of `(low + high) / 2` when indices are large.

## 4. Understanding the Search Interval

This implementation uses an inclusive interval:

```text
[low, high]
```

The loop continues while:

```text
low <= high
```

When the middle element is too small, setting `low = mid + 1` removes the middle and everything before it from the candidate interval.

When the middle element is too large, setting `high = mid - 1` removes the middle and everything after it.

Do not mix this inclusive-interval implementation with boundary updates designed for a different interval convention.

## 5. Lower Bound

The lower bound is the first position whose value is greater than or equal to the target.

If no element satisfies that condition, the result is `n`, the position immediately after the last element.

For:

```text
nums = [1, 3, 5, 7, 9]
target = 6
```

The lower-bound index is `3`, where `7` appears.

### C++ Template

```cpp
int lowerBoundIndex(
    const vector<int>& nums,
    int target
) {
    int low = 0;
    int high = static_cast<int>(nums.size());

    while (low < high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid;
        }
    }

    return low;
}
```

This uses a half-open search interval, `[low, high)`, so `high` can equal `nums.size()`.

Time: O(log n).

Auxiliary space: O(1).

## 6. Upper Bound

The upper bound is the first position whose value is strictly greater than the target.

For:

```text
nums = [1, 3, 5, 5, 5, 7]
target = 5
```

- Lower bound: index `2`.
- Upper bound: index `5`.

The difference between upper and lower bounds gives the number of occurrences of the target in a sorted array.

C++ also provides these operations in the standard library:

```cpp
auto first = lower_bound(nums.begin(), nums.end(), target);
auto after = upper_bound(nums.begin(), nums.end(), target);
```

Include `<algorithm>` to use them.

## 7. Binary Search on the Answer

Sometimes the required answer is not stored in an array.

Instead, we search over possible answers using a feasibility function.

Suppose:

```text
can(mid)
```

tells us whether a candidate answer `mid` is sufficient.

For finding the smallest feasible answer, we need a monotonic condition of this form:

```text
Candidate:  1  2  3  4  5  6  7
Feasible:   F  F  F  T  T  T  T
```

The transition from false to true is the boundary we seek.

The binary-search update is:

```cpp
if (can(mid)) {
    high = mid;
} else {
    low = mid + 1;
}
```

The exact `can()` function depends on the problem.

Examples from common DSA problem types include minimizing the maximum workload, finding a minimum feasible capacity, and finding the smallest speed or time that satisfies a requirement.

## 8. Conditions Required for Correctness

Before applying binary search on an answer, verify:

1. The candidate answer has a meaningful ordered range.
2. You can implement a feasibility check.
3. The feasibility result is monotonic over that range.
4. The initial bounds include the correct answer.
5. The update rules preserve the answer until the search converges.

A monotonic condition is essential. An arbitrary true/false function does not justify binary search.

## 9. Common Mistakes

- Applying ordinary binary search to unsorted data.
- Using the wrong loop condition for the interval convention.
- Setting `low = mid` when it causes an infinite loop.
- Returning `-1` for lower bound when the correct answer is `n`.
- Forgetting that duplicates make exact-match search return an arbitrary matching occurrence.
- Choosing incorrect search-on-answer bounds.
- Writing a feasibility check that is not monotonic.
- Overflowing while computing the midpoint or feasibility arithmetic.

## 10. Complexity

| Operation | Time | Auxiliary space |
|---|---:|---:|
| Exact search in sorted array | O(log n) | O(1) |
| Lower or upper bound | O(log n) | O(1) |
| Binary search on answer | O(log R × C) | Depends on feasibility check |

Here, `R` is the size of the candidate search range, and `C` is the time required for one feasibility check.

For a range of integer candidates from `L` to `H`, the number of binary-search iterations is O(log(H − L + 1)).

## 11. Related Problems

- [Add binary-search problem](../problems/)
- [Add lower/upper-bound problem](../problems/)
- [Add binary-search-on-answer problem](../problems/)

## Final Recognition Rule

Ask:

> Can I eliminate half of the remaining candidates while guaranteeing that the required answer is not discarded?

If yes, binary search may apply. If not, do not force it.