#include <vector>

using namespace std;

class Solution {
public:
    bool dfs(int node, int col, vector<vector<int>>& graph, vector<int>& vis) {
        vis[node] = col;
        for (int neighbor : graph[node]) {
            if (vis[neighbor] == -1) {
                if (!dfs(neighbor, 1 - col, graph, vis)) return false;
            } else if (vis[neighbor] == col) {
                return false;
            }
        }
        return true;
    }

    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        // 1. Build an undirected adjacency list of size n + 1 (1-indexed)
        vector<vector<int>> graph(n + 1);
        for (const auto& edge : dislikes) {
            graph[edge[0]].push_back(edge[1]);
            graph[edge[1]].push_back(edge[0]);
        }

        // 2. Initialize colors: -1 means uncolored/unvisited
        vector<int> vis(n + 1, -1);

        // 3. Run DFS for every connected component (1 to n)
        for (int i = 1; i <= n; i++) {
            if (vis[i] == -1) {
                if (!dfs(i, 0, graph, vis)) {
                    return false;
                }
            }
        }

        return true;
    }
};