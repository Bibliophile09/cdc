class Solution {
public:
    int ways(int i,int j ,int m ,vector<vector<int>>& triangle, vector<vector<int>>&dp ){
        
        if(dp[i][j]!=1e9) return dp[i][j];
        if(i==m-1)return triangle[m-1][j];
        int down=triangle[i][j]+ways(i+1,j,m,triangle,dp);
        int dia=triangle[i][j]+ways(i+1,j+1,m,triangle,dp);
        return dp[i][j]=min(down,dia);
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int m=triangle.size();
        vector<vector<int>>dp(m,vector<int>(m+1,1e9));
        return ways(0,0,m,triangle,dp);
    }
};