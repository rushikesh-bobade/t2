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