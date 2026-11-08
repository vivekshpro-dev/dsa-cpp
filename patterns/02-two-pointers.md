# Two Pointers Pattern

## 1. Core Idea

The Two Pointers pattern uses two indices or iterators to process data efficiently.

Instead of checking every possible pair or repeatedly revisiting elements, we move pointers according to a rule that helps us eliminate unnecessary work.

Two pointers can move toward each other, move in the same direction, or traverse two separate sequences.

## 2. When to Recognize It

Look for two pointers when:

- The array is sorted and you need to find a pair.
- You need to reverse an array or string.
- You need to check whether a string is a palindrome.
- You need to remove duplicates from a sorted array.
- You need to merge two sorted arrays.
- You need to process elements in place.
- A problem involves two positions whose relationship matters.

Two pointers are not automatically applicable to every problem involving two indices. The movement rules must be justified.

## 3. Type A: Opposite-Direction Pointers

Initialize one pointer at the beginning and another at the end.

```text
left →                 ← right
```

The pointers move toward each other until they meet or cross.

### Example: Pair Sum in a Sorted Array

Given:

```text
nums = [1, 2, 4, 6, 9]
target = 10
```

Start with `left = 0`, `right = 4`.

- `1 + 9 = 10`: a pair is found.

If the sum is smaller than the target, move `left` rightward. If the sum is larger, move `right` leftward.

Why does this work?

Because the array is sorted:

- If the smallest remaining value plus the largest remaining value is too small, pairing the smallest value with any other remaining value cannot help.
- If that sum is too large, pairing the largest value with any other remaining value cannot help.

This reasoning allows us to eliminate candidates safely.

### Reusable Template

```cpp
bool hasPairWithSum(const vector<int>& nums, long long target) {
    int left = 0;
    int right = static_cast<int>(nums.size()) - 1;

    while (left < right) {
        long long sum =
            static_cast<long long>(nums[left]) + nums[right];

        if (sum == target) {
            return true;
        }

        if (sum < target) {
            ++left;
        } else {
            --right;
        }
    }

    return false;
}
```

**Requirement:** the input must be sorted in ascending order.

Time: O(n).

Auxiliary space: O(1).

## 4. Type B: Reversing an Array

Swap the first and last elements, then move both pointers inward.

```cpp
void reverseArray(vector<int>& nums) {
    int left = 0;
    int right = static_cast<int>(nums.size()) - 1;

    while (left < right) {
        swap(nums[left], nums[right]);
        ++left;
        --right;
    }
}
```

Each element is involved in at most one swap.

Time: O(n).

Auxiliary space: O(1).

This approach is useful for in-place reversal.

## 5. Type C: Same-Direction Pointers

Both pointers move from left to right, but they serve different purposes.

A common interpretation is:

- `read` examines the original sequence.
- `write` marks where the next accepted element should go.

### Example: Remove Duplicates from a Sorted Array

```cpp
int removeDuplicates(vector<int>& nums) {
    if (nums.empty()) {
        return 0;
    }

    int write = 1;

    for (int read = 1;
         read < static_cast<int>(nums.size());
         ++read) {
        if (nums[read] != nums[write - 1]) {
            nums[write++] = nums[read];
        }
    }

    return write;
}
```

After the function returns, the first `write` elements contain the unique values in sorted order.

The remaining elements are irrelevant.

Example:

```text
Input:  [1, 1, 2, 2, 3]
Output: [1, 2, 3, ...]
Length: 3
```

Requirement: the array must be sorted.

Time: O(n).

Auxiliary space: O(1).

## 6. Type D: Two Separate Sequences

Two pointers can also traverse different arrays.

This is useful when merging two sorted arrays or comparing two ordered sequences.

For example, while merging two sorted arrays:

- Take the smaller current element.
- Advance the pointer belonging to that array.
- Continue until one array is exhausted.
- Append the remaining elements.

The typical merge operation takes O(n + m) time for arrays of lengths `n` and `m`.

## 7. Two Pointers vs Brute Force

Consider finding a pair with a target sum.

- Brute force checks every pair: O(n²).
- Two pointers on sorted input can solve the existence problem in O(n).
- A hash map can solve the unsorted version in expected O(n) time.

The right technique depends on input constraints, whether sorting is allowed, and whether original indices must be preserved.

## 8. Common Mistakes

- Applying the sorted two-sum technique to unsorted input.
- Using `left <= right` when two distinct elements are required.
- Moving the wrong pointer.
- Forgetting that sorting changes original positions.
- Returning the entire vector when only a valid prefix is meaningful.
- Assuming every two-pointer algorithm has O(1) auxiliary space.

## 9. Complexity Summary

| Variant | Time | Auxiliary space |
|---|---:|---:|
| Opposite-direction pair search | O(n) | O(1) |
| In-place reversal | O(n) | O(1) |
| Duplicate removal from sorted input | O(n) | O(1) |
| Merge two sorted arrays | O(n + m) | O(n + m) for a typical new output array |

## 10. Related Problems

Add your actual solution links as you progress through Striver's sheet.

- [Add sorted pair-sum problem](../problems/)
- [Add palindrome or reversal problem](../problems/)
- [Add remove-duplicates problem](../problems/)
- [Add merge-two-sorted-arrays problem](../problems/)

## Final Recognition Rule

Ask yourself:

> Can I move one or both pointers in a way that safely eliminates possibilities or processes each element only a constant number of times?

If yes, two pointers may be a strong candidate. If you cannot justify why a pointer can move without losing a valid answer, the approach is not yet proven correct.