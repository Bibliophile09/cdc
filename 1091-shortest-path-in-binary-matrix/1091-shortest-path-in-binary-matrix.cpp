class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid){
        int n=grid.size();
        vector<vector<int>>distancemat(n,vector<int>(n,1e9));
        distancemat[0][0]={1};
        queue<pair<int,pair<int,int>>>q;
        if(grid[0][0]==0&&grid[n-1][n-1]==0&&n==1) return 1;
        if(grid[0][0]==1||grid[n-1][n-1]==1) return -1;
        q.push({1,{0,0}});
        int dr[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dc[] = {-1, 0, 1, -1, 1, -1, 0, 1};
        while(!q.empty()){
            int dis=q.front().first;
            int r=q.front().second.first;
            int c=q.front().second.second;
            q.pop();
            for(int i=0;i<8;i++){
                int nrow=r+dr[i];
                int ncol=c+dc[i];
                if(nrow>=0&&ncol>=0&&nrow<n&&ncol<n&&grid[nrow][ncol]==0&&distancemat[nrow][ncol]>dis+1){
                if(nrow==n-1&&ncol==n-1) return dis+1;
                    distancemat[nrow][ncol]=dis+1;
                    q.push({distancemat[nrow][ncol],{nrow,ncol}});
                }
            }
        }
        return -1;
       
    }
};