auto speedup = []() {
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    return 0;
}();
class Solution {
public:
    bool dfs(vector<vector<int>> &adj,vector<int>&vis,vector<int>&pathvis,int node,
    vector<int>&check){
        vis[node]=1;
        pathvis[node]=1;
        check[node]=0;
        for(auto it: adj[node]){
            if(!vis[it]){
                if(dfs(adj,vis,pathvis,it,check)==true) {
                    check[node]=0;
                    return true;
                }
            }else if(vis[it]==pathvis[it]==1){
                check[node]=0;
                return true;
            }
        }
        check[node]=1;
        pathvis[node]=0;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int V=graph.size();
        vector<int>vis(V,0);
        vector<int>pathvis(V,0);
        vector<int>check(V,0);
        vector<int>result;
        vector<vector<int>>adj(V);
        for(int i=0;i<adj.size();i++){
            if(!vis[i]){
                dfs(graph,vis,pathvis,i,check);
            }
        }
        for(int i=0;i<adj.size();i++){
            if(check[i]){
                result.push_back(i);
            }
        }
        sort(result.begin(),result.end());
        return result;
    }
};