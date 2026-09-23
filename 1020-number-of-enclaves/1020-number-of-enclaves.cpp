class Solution {
public:
    void dfs(int i,int j, vector<vector<int>>& grid){
        grid[i][j]=0;
        int n=grid.size();
        int m=grid[0].size();
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        for(int k=0;k<4;k++){
            int nrow=i+dr[k];
            int ncol=j+dc[k];
            if((nrow>=0&&nrow<n)&&(ncol>=0&&ncol<m)&&(grid[nrow][ncol]==1)){    
                        dfs(nrow,ncol,grid);
                    }
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
       int cnt=0;
        int n=grid.size();
        int m=grid[0].size();
        //vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==0||i==n-1||j==0||j==m-1){
                    if(grid[i][j]==1){
                    dfs(i,j,grid);
                }
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1) cnt++;
            }
        }
        return cnt; 
    }
};