# 13 — Linked List Patterns

## 1. Core Idea

A linked list stores nodes connected by pointers rather than requiring contiguous memory.

Many linked-list problems become easier when using a small set of reusable pointer techniques.

Assume the following node definition:

```cpp
struct ListNode {
    int val;
    ListNode* next;

    explicit ListNode(int x) : val(x), next(nullptr) {}
};
```

## 2. When to Recognize It

- Reverse a linked list.
- Find the middle node.
- Detect a cycle.
- Find the start of a cycle.
- Merge sorted lists.
- Remove a node under a given positional condition.

## 3. Pattern: Reverse a Linked List

```cpp
ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;
    ListNode* curr = head;

    while (curr != nullptr) {
        ListNode* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }

    return prev;
}
```

Time complexity: `O(n)`.

Auxiliary space: `O(1)`.

Save `nextNode` before changing `curr->next`, or the remaining list becomes unreachable.

## 4. Pattern: Slow and Fast Pointers

```cpp
ListNode* middleNode(ListNode* head) {
    ListNode* slow = head;
    ListNode* fast = head;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}
```

For an even-length list, this returns the second middle node.

Time complexity: `O(n)`.

Auxiliary space: `O(1)`.

## 5. Pattern: Detect a Cycle

```cpp
bool hasCycle(ListNode* head) {
    ListNode* slow = head;
    ListNode* fast = head;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            return true;
        }
    }

    return false;
}
```

If the fast pointer catches the slow pointer, a cycle exists. If the fast pointer reaches `nullptr`, the list terminates.

Time complexity: `O(n)`.

Auxiliary space: `O(1)`.

## 6. Dummy Node Technique

A dummy node simplifies operations where the head may change, such as deleting nodes or merging lists.

```cpp
ListNode dummy(0);
ListNode* tail = &dummy;

// Append nodes using tail.
// The resulting head is dummy.next.
```

The dummy node is a local object in this example; do not return a pointer to it after the function ends.

## 7. Common Mistakes

- Losing the rest of the list when changing pointers.
- Dereferencing `nullptr`.
- Forgetting that reversing a list changes its links.
- Confusing node identity with node value.
- Returning a pointer to a local node.
- Forgetting ownership and cleanup requirements in standalone C++ programs.

## 8. Recognition Checklist

- Would two pointers at different speeds help?
- Does the head possibly change?
- Can pointer links be rearranged in-place?
- Are there edge cases involving an empty list or one node?
- Does the problem require preserving the original list?

## 9. Practice

- [Repository problem solutions](../problems/README.md)

Add reverse-list, middle-node, cycle-detection, merge-list, and removal problems as you study them.

## Key Takeaway

Draw the links before changing them. Correct pointer order and null checks matter more than clever syntax.
