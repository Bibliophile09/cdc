class Solution {
public:
void dfs(vector<int>&vis,vector<vector<int>>&adjs,int i){
    vis[i]=1;
        for(auto it : adjs[i]){
            if(!vis[it]){
              dfs(vis,adjs,it);  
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
                dfs(vis,adjs,i);
            }
        }
        return cnt;
    }
};