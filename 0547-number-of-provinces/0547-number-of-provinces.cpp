class Solution {
public:
     void dfs(int i, vector<vector<int>>& isConnected,vector<int>&vis){
        vis[i]=1;
        int n=isConnected.size();
        for(int k=0;k<n;k++){
            if(!vis[k]&&(isConnected[i][k]==1)){    
                        dfs(k,isConnected,vis);
                    }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int cnt=0;
        int n=isConnected.size();
        vector<int>vis(n,0);
        for(int i=0;i<n;i++){
                if(!vis[i]&&(isConnected[i][i]==1)){
                    cnt++;
                    dfs(i,isConnected,vis);
                }
            }
        return cnt;
    }
};