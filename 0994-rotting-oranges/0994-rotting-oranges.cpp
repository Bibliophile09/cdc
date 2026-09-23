class Solution {
public:
    void bfs(vector<vector<int>>& grid, queue<pair<pair<int,int>,int>>&q,int &cnt){
        int n=grid.size();
        int m=grid[0].size();
        int drow[4]={-1,0,1,0};
        int dcol[4]={0,1,0,-1};
        while(!q.empty()){
            int row=q.front().first.first;
            int col=q.front().first.second;
            int t=q.front().second;
            q.pop();
            cnt=max(cnt,t);
            for(int i=0;i<4;i++){
                    int nrow=row+drow[i];
                    int ncol=col+dcol[i];
                    if((nrow>=0&&nrow<n)&&(ncol>=0&&ncol<m)&&(grid[nrow][ncol]==1)){
                        grid[nrow][ncol]=2;
                        q.push({{nrow,ncol},t+1});
                    }
            }
        }
    }
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int cnt=0;
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({{i,j},0});
                }
            }
        }
        int tm=0;
       bfs(grid,q,tm);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1) return -1;
            }
        }
        return tm;
    }
};