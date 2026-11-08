# Prefix Sum Pattern

## 1. Core Idea

Prefix sums store cumulative information about an array.

Instead of recalculating the sum of a range from the beginning every time, we preprocess cumulative sums and reuse them.

Consider:

```text
nums = [2, 4, 1, 3]
```

Using a prefix array with an initial zero:

```text
prefix = [0, 2, 6, 7, 10]
```

Here, `prefix[i]` represents the sum of the first `i` elements.

## 2. When to Recognize It

Prefix sums are useful when:

- You need many range-sum queries.
- You need to calculate sums of contiguous subarrays.
- You need to count subarrays whose sum equals a target.
- You need cumulative counts or other cumulative information.
- Repeatedly traversing ranges would be too expensive.

## 3. Build a Prefix Array

Definition:

```text
prefix[0] = 0
prefix[i + 1] = prefix[i] + nums[i]
```

C++:

```cpp
vector<long long> buildPrefix(const vector<int>& nums) {
    vector<long long> prefix(nums.size() + 1, 0);

    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        prefix[i + 1] = prefix[i] + nums[i];
    }

    return prefix;
}
```

Time: O(n).

Auxiliary space: O(n) for the prefix array.

A `long long` prefix array reduces the risk of overflow when the sum exceeds the range of `int`.

## 4. Range-Sum Queries

For an inclusive range `[left, right]`:

```text
rangeSum = prefix[right + 1] - prefix[left]
```

Example:

```text
nums   = [2, 4, 1, 3]
prefix = [0, 2, 6, 7, 10]
```

Sum from index `1` to index `3`:

```text
prefix[4] - prefix[1]
= 10 - 2
= 8
```

The range contains `[4, 1, 3]`, whose sum is `8`.

After preprocessing, each range-sum query takes O(1) time.

## 5. Why Subtraction Works

The prefix sum at `right + 1` includes all elements from index `0` through `right`.

The prefix sum at `left` includes all elements before `left`.

Subtracting them removes the unwanted earlier elements, leaving exactly the requested range.

This is the fundamental prefix-sum idea.

## 6. Prefix Sum + Hash Map

One of the most important combinations is counting subarrays whose sum equals `k`.

Let:

- `currentPrefix` be the cumulative sum up to the current position.
- `previousPrefix` be the cumulative sum before a subarray begins.

Then:

```text
subarraySum = currentPrefix - previousPrefix
```

For a target `k`:

```text
currentPrefix - previousPrefix = k
```

Rearranging:

```text
previousPrefix = currentPrefix - k
```

Therefore, for each current prefix, count how many earlier prefixes equal `currentPrefix - k`.

### C++ Template

```cpp
long long countSubarraysWithSumK(
    const vector<int>& nums,
    long long k
) {
    unordered_map<long long, long long> frequency;
    frequency[0] = 1;

    long long prefixSum = 0;
    long long count = 0;

    for (int value : nums) {
        prefixSum += value;

        auto it = frequency.find(prefixSum - k);

        if (it != frequency.end()) {
            count += it->second;
        }

        ++frequency[prefixSum];
    }

    return count;
}
```

### Why Initialize `frequency[0] = 1`?

A subarray starting at index `0` may already have sum `k`.

If the current prefix sum equals `k`, then:

```text
currentPrefix - k = 0
```

The initial zero prefix represents the empty prefix before the first element. Without it, valid subarrays beginning at index `0` would be missed.

### Why Count Before Inserting?

First count earlier prefixes that can form a valid subarray ending at the current position. Then insert the current prefix.

This preserves the interpretation that the matching prefix occurs before the current element.

Expected time: O(n).

Auxiliary space: O(n).

Unlike the standard variable-size sliding-window sum technique, this method supports arrays containing negative numbers.

## 7. Prefix Sum vs Sliding Window

| Prefix sum | Sliding window |
|---|---|
| Stores cumulative information | Maintains information about a moving range |
| Handles negative values for target-sum counting | Common sum-based shrinking rules usually require positive values |
| Can answer range-sum queries after preprocessing | Usually focuses on finding or processing valid windows |
| Often uses O(n) extra space | Often uses O(1) extra space for simple sums |

These patterns solve overlapping but different problems.

## 8. Common Mistakes

- Mixing inclusive and exclusive boundaries.
- Forgetting the initial zero prefix.
- Using `prefix[right] - prefix[left]` for an inclusive range with this prefix definition.
- Storing cumulative sums in an insufficient integer type.
- Inserting the current prefix before counting when the intended method requires earlier prefixes.
- Assuming prefix-sum hashing requires non-negative values.
- Forgetting that a hash map adds expected-time rather than guaranteed-time lookup.

## 9. Complexity Summary

| Task | Time | Auxiliary space |
|---|---:|---:|
| Build prefix array | O(n) | O(n) |
| Answer one range-sum query | O(1) after preprocessing | O(1) per query |
| Answer q range-sum queries | O(n + q) total | O(n) |
| Count subarrays with sum k | Expected O(n) | O(n) |

## 10. Related Problems

- [Add range-sum query problem](../problems/)
- [Add subarray sum equals k problem](../problems/)
- [Add prefix-sum and hashmap problem](../problems/)

## Final Recognition Rule

Ask:

> Can I express the answer for a range using the difference between two cumulative states?

If yes, prefix sums may eliminate repeated work.