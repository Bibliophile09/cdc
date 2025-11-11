class Solution {
public:
    void dfs(vector<vector<int>>& image,vector<vector<int>>&ans, int row, int col, int newcolor,int inicolor, int delrow[],int delcol[]){
        int n=image.size();
        int m=image[0].size();
        ans[row][col]=newcolor;
        for(int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if(nrow>=0&&nrow<n&&
            ncol>=0&&ncol<m&&
            image[nrow][ncol]==inicolor&&
            ans[nrow][ncol]!=newcolor){
                dfs(image,ans,nrow,ncol,newcolor,inicolor,delrow,delcol);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int inicolor=image[sr][sc];
        vector<vector<int>>ans=image;
        int delrow[]={-1,0,+1,0};
        int delcol[]={0,+1,0,-1};
        dfs(image,ans,sr,sc,color,inicolor,delrow,delcol);
        return ans;
    }
};