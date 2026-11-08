# 14 — Tree Traversal Patterns

## 1. Core Idea

A tree is a hierarchical structure of nodes. Traversal defines the order in which nodes are visited.

Depth-first search (DFS) explores a branch deeply before returning. Breadth-first search (BFS) explores nodes level by level.

Assume a binary tree node:

```cpp
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int x)
        : val(x), left(nullptr), right(nullptr) {}
};
```

## 2. When to Recognize It

- Visit every node.
- Find a node or calculate a property of a subtree.
- Process nodes by level.
- Compute tree height or depth.
- Validate or analyze a binary tree.

## 3. Recursive DFS: Preorder

Preorder means root, left subtree, right subtree.

```cpp
void preorder(TreeNode* root, vector<int>& result) {
    if (root == nullptr) {
        return;
    }

    result.push_back(root->val);
    preorder(root->left, result);
    preorder(root->right, result);
}
```

## 4. Other DFS Orders

- **Inorder:** left, root, right.
- **Preorder:** root, left, right.
- **Postorder:** left, right, root.

For a binary search tree, inorder traversal visits values in sorted order when the tree satisfies the BST ordering property.

## 5. BFS: Level Order

```cpp
vector<vector<int>> levelOrder(TreeNode* root) {
    vector<vector<int>> result;

    if (root == nullptr) {
        return result;
    }

    queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) {
        int levelSize = static_cast<int>(q.size());
        vector<int> level;

        for (int i = 0; i < levelSize; i++) {
            TreeNode* node = q.front();
            q.pop();

            level.push_back(node->val);

            if (node->left != nullptr) q.push(node->left);
            if (node->right != nullptr) q.push(node->right);
        }

        result.push_back(level);
    }

    return result;
}
```

Time complexity: `O(n)`.

Auxiliary space: `O(n)` in the worst case, excluding output.

## 6. Complexity

For a tree with `n` nodes:

- Traversal time: `O(n)`.
- Recursive DFS stack: `O(h)`, where `h` is tree height.
- BFS queue: up to `O(w)`, where `w` is the maximum width.

A skewed tree may have height `O(n)`.

## 7. Common Mistakes

- Forgetting the null-node base case.
- Confusing preorder, inorder, and postorder.
- Using a queue when depth-first processing is needed, or vice versa.
- Assuming recursive stack space is always logarithmic.
- Treating a binary tree as a BST without a valid ordering guarantee.

## 8. Recognition Checklist

- Is the answer required for each node or each level?
- Does the result depend on child-subtree results?
- Is the tree a general binary tree or a BST?
- Could the tree be highly skewed?
- Is recursion depth a concern?

## 9. Practice

- [Repository problem solutions](../problems/README.md)

Expand with height, diameter, balanced-tree checks, and BST traversal problems.

## Key Takeaway

Choose traversal order based on when the node must be processed and whether information from its children is needed first.
