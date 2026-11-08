# 15 — Graph Traversal Patterns

## 1. Core Idea

A graph consists of vertices and edges. Traversal explores vertices while following those edges.

The two fundamental traversal techniques are:

- **BFS:** explores by distance in number of edges.
- **DFS:** explores one branch deeply before backtracking.

For an unweighted graph, BFS finds shortest-path distances measured in edges.

## 2. When to Recognize It

- Determine whether vertices are connected.
- Count connected components.
- Find shortest paths in unweighted graphs.
- Detect reachability.
- Traverse grids and connected regions.
- Explore dependency relationships.

## 3. Adjacency List

For a graph with `n` vertices numbered `0` to `n - 1`:

```cpp
vector<vector<int>> adj(n);

// For an undirected edge u-v:
adj[u].push_back(v);
adj[v].push_back(u);
```

For a directed edge `u -> v`, add only `adj[u].push_back(v)`.

## 4. BFS

```cpp
vector<int> bfs(int start, const vector<vector<int>>& adj) {
    int n = static_cast<int>(adj.size());
    vector<int> visited(n, 0);
    vector<int> order;

    if (start < 0 || start >= n) {
        return order;
    }

    queue<int> q;
    q.push(start);
    visited[start] = 1;

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        order.push_back(node);

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                visited[neighbor] = 1;
                q.push(neighbor);
            }
        }
    }

    return order;
}
```

Mark vertices visited when enqueuing them to prevent duplicate queue entries.

Time complexity: `O(V + E)` for an adjacency-list graph.

Auxiliary space: `O(V)`.

## 5. DFS

```cpp
void dfs(int node, const vector<vector<int>>& adj,
         vector<int>& visited, vector<int>& order) {
    visited[node] = 1;
    order.push_back(node);

    for (int neighbor : adj[node]) {
        if (!visited[neighbor]) {
            dfs(neighbor, adj, visited, order);
        }
    }
}
```

For disconnected graphs, start a traversal from every unvisited vertex if all components must be processed.

Time complexity: `O(V + E)`.

Auxiliary space: `O(V)` for visited state and recursion in the worst case.

## 6. BFS vs DFS

| Property | BFS | DFS |
|---|---|---|
| Main structure | Queue | Stack or recursion |
| Exploration | Level by level | Deep along a branch |
| Unweighted shortest paths | Yes | Not generally |
| Connected components | Yes | Yes |
| Stack-depth risk | Queue memory | Recursive depth if recursive DFS |

## 7. Common Mistakes

- Forgetting the visited array.
- Marking a vertex visited too late in BFS.
- Assuming a graph is connected.
- Forgetting to add both directions for an undirected edge.
- Using BFS for weighted shortest paths without checking edge weights.
- Recursing too deeply on large graphs.

## 8. Recognition Checklist

- Is the problem about reachability or connectivity?
- Are edges directed or undirected?
- Is the graph weighted?
- Must all components be explored?
- Is the shortest path measured by edge count or weight?

## 9. Practice

- [Repository problem solutions](../problems/README.md)

Add connected components, grid traversal, shortest paths in unweighted graphs, and cycle-detection problems as you reach them.

## Key Takeaway

Model the graph correctly, mark visited vertices consistently, and choose BFS or DFS according to the information the problem requires.
