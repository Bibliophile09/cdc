class Solution {
public:
    void dfs(int i,int j, vector<vector<int>>& grid,int color, int oldcolor){
        grid[i][j]=color;
        int n=grid.size();
        int m=grid[0].size();
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        for(int k=0;k<4;k++){
            int nrow=i+dr[k];
            int ncol=j+dc[k];
            if((nrow>=0&&nrow<n)&&(ncol>=0&&ncol<m)&&(grid[nrow][ncol]==oldcolor)){   
                        grid[nrow][ncol]= color;
                        dfs(nrow,ncol,grid,color,oldcolor);
                    }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int m=image[0].size();
        int oldcolor=image[sr][sc];
        if(oldcolor==color) return image;
        dfs(sr,sc,image,color,oldcolor);
        return image;
    }
};