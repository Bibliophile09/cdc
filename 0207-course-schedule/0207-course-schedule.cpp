class Solution {
private:
    bool dfs(int node, vector<vector<int>>& adj, vector<int>& vis, vector<int>& pathVis) {
        vis[node] = 1;
        pathVis[node] = 1;

        // Saare neighbors check karo
        for (auto it : adj[node]) {
            // Agar node visited nahi hai, toh DFS call karo
            if (!vis[it]) {
                if (dfs(it, adj, vis, pathVis)) return true;
            }
            // Agar node pehle se isi path mein hai, toh cycle mil gayi!
            else if (pathVis[it]) {
                return true;
            }
        }

        // Backtrack karte waqt pathVis se hata do
        pathVis[node] = 0;
        return false;
    }

public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // 1. Adjacency list banao
        vector<vector<int>> adj(numCourses);
        for (auto it : prerequisites) {
            adj[it[1]].push_back(it[0]);
        }

        vector<int> vis(numCourses, 0);
        vector<int> pathVis(numCourses, 0);

        // 2. Har component ke liye DFS check karo (disconnected graphs ke liye)
        for (int i = 0; i < numCourses; i++) {
            if (!vis[i]) {
                if (dfs(i, adj, vis, pathVis)) return false; // Cycle mili toh possible nahi
            }
        }

        return true; // Koi cycle nahi mili
    }
};