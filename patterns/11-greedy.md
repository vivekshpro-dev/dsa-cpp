# 11 — Greedy Pattern

## 1. Core Idea

A greedy algorithm makes a locally attractive choice at each step, aiming to produce a globally optimal solution.

**Important:** A locally optimal choice does not automatically guarantee a globally optimal result.

Greedy algorithms require a correctness argument.

## 2. When to Recognize It

- Select the maximum number of non-overlapping activities.
- Schedule intervals.
- Make choices based on earliest finishing time or lowest cost.
- Build an optimal solution through a sequence of compatible decisions.
- The problem has a known greedy-choice property or exchange argument.

## 3. Example: Activity Selection

Given intervals, select the maximum number of non-overlapping activities.

A standard strategy is to sort by finishing time and always select the next compatible activity.

```cpp
int maxActivities(vector<pair<int, int>> activities) {
    sort(activities.begin(), activities.end(),
         [](const auto& a, const auto& b) {
             return a.second < b.second;
         });

    int count = 0;
    int lastEnd = numeric_limits<int>::min();

    for (const auto& activity : activities) {
        int start = activity.first;
        int end = activity.second;

        if (start >= lastEnd) {
            count++;
            lastEnd = end;
        }
    }

    return count;
}
```

Each pair represents `{start, end}`. This version treats activities that meet at an endpoint as compatible. It assumes valid intervals and uses a simplified integer-time model.

Time complexity: `O(n log n)` due to sorting.

Auxiliary space: sorting-dependent.

## 4. How to Justify a Greedy Choice

Common proof approaches include:

- **Exchange argument:** Show that replacing a choice in an optimal solution with the greedy choice does not make the solution worse.
- **Stays-ahead argument:** Show that after each step, the greedy solution is at least as good as a competing solution under a suitable measure.
- **Problem-specific invariant:** Show that every greedy step preserves the conditions needed for optimality.

## 5. Greedy vs Dynamic Programming

Greedy commits to a choice and does not revisit it.

Dynamic programming compares or combines multiple states to account for alternatives.

Some problems that look greedy actually require dynamic programming. Others have a valid greedy solution, but only with a carefully chosen rule.

## 6. Common Mistakes

- Assuming that choosing the smallest or largest value is always optimal.
- Sorting by the wrong property.
- Ignoring tie-breaking and boundary conditions.
- Proving that the algorithm is feasible without proving optimality.
- Confusing a heuristic with a correct greedy algorithm.

## 7. Recognition Checklist

1. What exact choice is being made at each step?
2. Why is that choice safe?
3. Can an optimal solution be transformed to include it?
4. What invariant is preserved?
5. Are sorting or a priority queue required?

## 8. Practice

- [Repository problem solutions](../problems/README.md)

Add interval scheduling, fractional knapsack, and other proven greedy problems when studied.

## Key Takeaway

Never accept a greedy strategy just because it seems intuitive. Establish why the local choice preserves a globally optimal result.
