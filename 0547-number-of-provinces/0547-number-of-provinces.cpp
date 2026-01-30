class Solution {
public:
    void dfs(int node,vector<int>&vis,vector<vector<int>>&adjs){
        vis[node]=1;
        for(auto it: adjs[node]){
            if(!vis[it]){
                dfs(it,vis,adjs);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<vector<int>>adjs(n);
        vector<int>vis(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if((isConnected[i][j]==1)&&(i!=j)){
                    adjs[i].push_back(j);
                    adjs[j].push_back(i);
                }
            }
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                cnt++;
                dfs(i,vis,adjs);
            }
        }
        return cnt;
    }
};