class Solution {
private:
    bool dfs(int node, const vector<vector<int>>& adj, vector<bool>& vis, vector<bool>& path) {
        vis[node] = path[node] = true;

        for (int next : adj[node]) {
            if (!vis[next]) {
                if (dfs(next, adj, vis, path)) return true;
            } else if (path[next]) {
                return true;
            }
        }
        
        path[node] = false;
        return false;
    }

public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for(auto it: prerequisites){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
        }

        vector<bool> vis(numCourses, false);
        vector<bool> path(numCourses, false);

        for (int i = 0; i < numCourses; ++i) {
            if (!vis[i]) {
                if (dfs(i, adj, vis, path)) return false;
            }
        }

        return true;
    }
};