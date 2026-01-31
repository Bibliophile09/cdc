class Solution {
public:
    void dfs(int row, int col, vector<vector<int>>&image, int color,int initial_color,vector<vector<int>>&result){
        result[row][col]=color;
        int n=image.size();
        int m=image[0].size();
        int delrow[4]={-1,0,1,0};
        int delcol[4]={0,1,0,-1};
        for(int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if((nrow>=0&&nrow<n)&&(ncol>=0&&ncol<m)&&(image[nrow][ncol]==initial_color)&&(result[nrow][ncol]!=color)){
                dfs(nrow,ncol,image,color,initial_color,result);
            }
        }

    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int initial_color=image[sr][sc];
        vector<vector<int>>result=image;
        if(initial_color==color) return result;
        dfs(sr,sc,image,color,initial_color,result);
        return result;
    }
};