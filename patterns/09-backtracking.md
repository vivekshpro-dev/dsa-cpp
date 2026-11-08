# 09 — Backtracking Pattern

## 1. Core Idea

Backtracking explores possible choices by making a decision, exploring its consequences, and undoing that decision before trying another option.

Think of it as:

**Choose → Explore → Undo**

It is commonly used when a problem asks you to find all valid arrangements, combinations, or paths.

## 2. When to Recognize It

- Generate all subsets or subsequences.
- Generate permutations.
- Find combinations satisfying a target.
- Solve constraint problems such as N-Queens or Sudoku.
- Explore paths while rejecting invalid states.

## 3. General Template

```cpp
void backtrack(int index, vector<int>& path,
               const vector<int>& arr) {
    if (index == static_cast<int>(arr.size())) {
        // Record the current solution if appropriate
        return;
    }

    // Choice 1: exclude the current element
    backtrack(index + 1, path, arr);

    // Choice 2: include the current element
    path.push_back(arr[index]);

    backtrack(index + 1, path, arr);

    path.pop_back(); // Undo the choice
}
```

This illustrates subset generation. The exact state and choices depend on the problem.

## 4. Example: Generate All Subsets

```cpp
void generateSubsets(int index, const vector<int>& arr,
                     vector<int>& path,
                     vector<vector<int>>& result) {
    if (index == static_cast<int>(arr.size())) {
        result.push_back(path);
        return;
    }

    // Exclude
    generateSubsets(index + 1, arr, path, result);

    // Include
    path.push_back(arr[index]);
    generateSubsets(index + 1, arr, path, result);
    path.pop_back();
}
```

Call it with:

```cpp
vector<vector<int>> result;
vector<int> path;

generateSubsets(0, arr, path, result);
```

For an array of `n` elements, there are \(2^n\) subsets.

Time complexity: `O(n * 2^n)` when copying every subset into the result.

Auxiliary recursion and path space: `O(n)`, excluding the output.

## 5. Backtracking vs Recursion

- **Recursion** is a way to define a computation using smaller calls.
- **Backtracking** is a search strategy that uses recursion or an explicit stack to explore choices and undo them.

Not every recursive solution is backtracking.

## 6. Pruning

Pruning means stopping a branch when it cannot produce a valid solution.

Examples:

- The current sum already exceeds a target when all remaining choices are non-negative.
- A partial arrangement violates a constraint.
- The remaining elements cannot satisfy the required condition.

Pruning is valid only when the condition proves that the branch cannot lead to a solution.

## 7. Common Mistakes

- Forgetting to undo a choice.
- Recording a partial result at the wrong point.
- Reusing an element when the problem forbids it.
- Producing duplicate solutions.
- Applying pruning based on an assumption that is not guaranteed by the problem.

## 8. Recognition Checklist

- What choices are available at each step?
- What state must be tracked?
- When is a solution complete?
- Which states are invalid?
- Can invalid branches be pruned?
- Must the output contain one solution or every solution?

## 9. Practice

- [Repository problem solutions](../problems/README.md)

Add specific subset, combination, permutation, and constraint-solving problems as you study them.

## Key Takeaway

Model the choices carefully, define the stopping conditions, and undo every temporary change that should not affect sibling branches.
