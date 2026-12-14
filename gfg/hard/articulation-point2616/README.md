# Articulation Point

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given an undirected graph with **V** vertices.The graph is represented as a 2D array **edges[][]**, where each element edges[i] = [u, v] indicates an undirected edge between vertices u and v. Return all the articulation points (or cut vertices) in the graph. An articulation point is a vertex whose removal, along with all its connected edges, increases the number of connected components in the graph. 

- The given graph may be disconnected, i.e., it may consist of more than one connected component. 
- If no such point exists, return {-1}.

 **Examples :** 

```
Input: V = 5, edges[][] = [[0, 1], [1, 4], [4, 3], [4, 2], [2, 3]]

Output: [1, 4]
Explanation: Removing the vertex 1 or 4 will disconnects the graph as-
   
``` ```
Input: V = 4, edges[][] = [[0, 1], [0, 2]]
Output: [0]
Explanation: Removing the vertex 0 will increase the number of disconnected components to 3.  

```

## Solution

**Language:** JavaScript  
**Runtime:** 0.14 s  
**Memory:** N/A  
**Submitted:** 2026-12-14T20:08:19.023Z  

```js
class Solution {
    articulationPoints(V, edges) {
        const adj = Array.from({ length: V }, () => []);

        // Build adjacency list
        for (let [u, v] of edges) {
            adj[u].push(v);
            adj[v].push(u);
        }

        let timer = 0;

        const tin = Array(V).fill(-1);
        const low = Array(V).fill(-1);
        const visited = Array(V).fill(false);
        const isAP = Array(V).fill(false);

        const dfs = (node, parent) => {
            visited[node] = true;

            tin[node] = low[node] = timer++;

            let children = 0;

            for (let adjNode of adj[node]) {

                if (adjNode === parent) continue;

                if (!visited[adjNode]) {
                    children++;

                    dfs(adjNode, node);

                    low[node] = Math.min(
                        low[node],
                        low[adjNode]
                    );

                    // Articulation point condition
                    if (
                        parent !== -1 &&
                        low[adjNode] >= tin[node]
                    ) {
                        isAP[node] = true;
                    }

                } else {
                    low[node] = Math.min(
                        low[node],
                        tin[adjNode]
                    );
                }
            }

            // Root node condition
            if (parent === -1 && children > 1) {
                isAP[node] = true;
            }
        };

        // Handle disconnected graphs
        for (let i = 0; i < V; i++) {
            if (!visited[i]) {
                dfs(i, -1);
            }
        }

        const ans = [];

        for (let i = 0; i < V; i++) {
            if (isAP[i]) {
                ans.push(i);
            }
        }

        return ans.length ? ans : [-1];
    }
}
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/articulation-point2616/1)