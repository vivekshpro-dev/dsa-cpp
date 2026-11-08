# 12 — Monotonic Stack and Queue Patterns

## 1. Core Idea

A monotonic stack or deque maintains elements in increasing or decreasing order while processing data.

These structures help answer questions about the nearest greater or smaller element, or the minimum and maximum in a moving window.

## 2. When to Recognize It

- Next greater element.
- Previous smaller element.
- Stock span.
- Largest rectangle in a histogram.
- Sliding-window minimum or maximum.
- Problems asking for the nearest element satisfying a comparison.

## 3. Monotonic Stack: Next Greater Element

For every element, find the next element to its right that is strictly greater. Return `-1` if none exists.

```cpp
vector<int> nextGreaterElement(const vector<int>& arr) {
    int n = static_cast<int>(arr.size());
    vector<int> answer(n, -1);
    stack<int> st; // Indices

    for (int i = 0; i < n; i++) {
        while (!st.empty() && arr[i] > arr[st.top()]) {
            answer[st.top()] = arr[i];
            st.pop();
        }

        st.push(i);
    }

    return answer;
}
```

The stack stores indices whose next greater element has not yet been found.

Time complexity: `O(n)` because each index is pushed and popped at most once.

Auxiliary space: `O(n)`.

## 4. Why the Stack Works

When a new value is greater than the value at the top index, it resolves the next-greater query for that index.

The while loop removes all such resolved indices. Remaining indices form a monotonic structure.

The exact comparison (`>`, `>=`, `<`, `<=`) depends on whether the problem asks for strictly greater, greater-or-equal, strictly smaller, or smaller-or-equal elements.

## 5. Monotonic Deque: Sliding-Window Maximum

```cpp
vector<int> slidingWindowMaximum(const vector<int>& arr, int k) {
    int n = static_cast<int>(arr.size());

    if (k <= 0 || k > n) {
        return {};
    }

    deque<int> dq; // Indices
    vector<int> answer;

    for (int i = 0; i < n; i++) {
        while (!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }

        while (!dq.empty() && arr[dq.back()] <= arr[i]) {
            dq.pop_back();
        }

        dq.push_back(i);

        if (i >= k - 1) {
            answer.push_back(arr[dq.front()]);
        }
    }

    return answer;
}
```

Time complexity: `O(n)`.

Auxiliary space: `O(k)` for the deque, excluding output.

## 6. Common Mistakes

- Storing values when indices are required for window boundaries.
- Using the wrong strictness in comparisons.
- Forgetting to remove expired indices.
- Assuming a monotonic stack is useful for every range query.
- Misunderstanding why each element is pushed and popped only a bounded number of times.

## 7. Recognition Checklist

- Is the problem about the nearest greater/smaller element?
- Does each element become irrelevant after a later element dominates it?
- Is the window moving across the sequence?
- Must old indices be removed from the front?
- What monotonic order must be maintained?

## 8. Practice

- [Repository problem solutions](../problems/README.md)

Expand with stock span, histogram area, and previous/next smaller-element problems.

## Key Takeaway

Maintain only the candidates that can still contribute to a future answer.
