class Solution {
public:
    void dfs(int i,int j, vector<vector<char>>& grid,vector<vector<int>>&vis){
        vis[i][j]=1;
        int n=grid.size();
        int m=grid[0].size();
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        for(int k=0;k<4;k++){
            int nrow=i+dr[k];
            int ncol=j+dc[k];
            if((nrow>=0&&nrow<n)&&(ncol>=0&&ncol<m)&&(grid[nrow][ncol]=='1')&&(!vis[nrow][ncol])){    
                        dfs(nrow,ncol,grid,vis);
                    }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int cnt=0;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j]&&(grid[i][j]=='1')){
                    cnt++;
                    dfs(i,j,grid,vis);
                }
            }
        }
        return cnt;
    }
};
