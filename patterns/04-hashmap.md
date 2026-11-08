# Hash Map Pattern

## 1. Core Idea

A hash map stores associations between keys and values.

In C++, the most common choices are:

- `unordered_map`: hash-based lookup, usually faster on average.
- `map`: ordered keys, generally O(log n) insertion and lookup.

For DSA problems, hash maps are particularly useful for remembering what has appeared before.

## 2. When to Recognize It

Consider hashing when a problem asks you to:

- Count occurrences or frequencies.
- Detect duplicates.
- Find whether a value exists.
- Associate values with their indices.
- Find a complement, such as `target - current`.
- Count subarrays or prefixes with a particular property.

## 3. Frequency Counting

```cpp
unordered_map<int, int> frequency;

for (int value : nums) {
    ++frequency[value];
}
```

For:

```text
nums = [2, 3, 2, 5, 3, 2]
```

The map stores:

```text
2 → 3
3 → 2
5 → 1
```

### Complexity

Expected time: O(n) for processing all elements.

Space: O(k), where `k` is the number of distinct values.

## 4. Lookup Without Accidental Insertion

For `unordered_map`, using `frequency[key]` inserts a default-initialized value when the key is absent.

When you only want to check whether a key exists, use `find()`:

```cpp
auto it = frequency.find(target);

if (it != frequency.end()) {
    // The key exists.
}
```

This is useful when checking membership without changing the map.

## 5. Example: Two Sum on Unsorted Input

Given an array and a target, find two distinct elements whose sum equals the target.

For each current value `x`, the required complement is:

```text
target - x
```

If the complement has already appeared, the pair is found.

```cpp
vector<int> twoSum(const vector<int>& nums, int target) {
    unordered_map<int, int> firstIndex;

    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        int needed = target - nums[i];

        auto it = firstIndex.find(needed);

        if (it != firstIndex.end()) {
            return {it->second, i};
        }

        firstIndex.emplace(nums[i], i);
    }

    return {-1, -1};
}
```

The map stores previously seen values and their indices.

The current element is inserted only after checking for its complement, so a single element cannot match itself.

Expected time: O(n).

Auxiliary space: O(n).

**Important:** if `target - nums[i]` can overflow an `int`, use a wider type and ensure the map's key type is compatible.

## 6. Example: Detect Duplicates

```cpp
bool containsDuplicate(const vector<int>& nums) {
    unordered_map<int, bool> seen;

    for (int value : nums) {
        if (seen.find(value) != seen.end()) {
            return true;
        }

        seen[value] = true;
    }

    return false;
}
```

For a pure existence check, an `unordered_set<int>` is even more appropriate because no associated value is required.

```cpp
unordered_set<int> seen;

for (int value : nums) {
    if (!seen.insert(value).second) {
        return true;
    }
}
```

Expected time: O(n).

Auxiliary space: O(n).

## 7. Hash Map vs Sorting

Suppose you need to detect duplicates.

- Hashing: expected O(n) time and O(n) extra space.
- Sorting: O(n log n) time, with additional space depending on the sorting method and input representation.

Hashing is often faster on average, while sorting can be useful when ordered output is also needed or when you want deterministic comparison-based complexity.

## 8. Hashing vs Prefix Sum

These patterns frequently work together.

For a subarray sum problem:

- Prefix sum tracks the cumulative sum.
- Hash map records how often each prefix sum has appeared.

If the current prefix sum is `S`, a previous prefix sum of `S - k` indicates a subarray summing to `k`.

See [Prefix Sum](./05-prefix-sum.md) for the complete derivation.

## 9. Common Mistakes

- Assuming hash-map operations are guaranteed O(1).
- Using `operator[]` when you only want to check membership.
- Forgetting that two-sum elements must have distinct indices.
- Inserting the current value before checking when self-matching would be invalid.
- Using a map when a set is sufficient.
- Using hashing when ordered traversal or range queries are required.
- Ignoring integer overflow in complements or cumulative values.

## 10. Complexity Summary

| Operation | Typical complexity |
|---|---:|
| Insert one key | Expected O(1) |
| Find one key | Expected O(1) |
| Build frequencies for n elements | Expected O(n) |
| Store k distinct keys | O(k) space |
| Ordered map insertion or lookup | O(log k) |

Hash-table worst-case performance can degrade because of collisions.

## 11. Related Problems

- [Add frequency-counting problem](../problems/)
- [Add Two Sum problem](../problems/)
- [Add duplicate-detection problem](../problems/)
- [Add prefix-sum and hashing problem](../problems/)

## Final Recognition Rule

Ask:

> Would remembering previously seen values or their associated information prevent repeated searching?

If yes, hashing may be a strong candidate.