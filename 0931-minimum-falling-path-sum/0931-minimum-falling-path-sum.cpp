class Solution {
public:
    int ways(vector<vector<int>>& matrix,int j,int i,vector<vector<int>>&dp){
        int m=matrix[0].size();
        if(j<0||j>m-1) return 1e9;
        if(i==0) return matrix[0][j];
        if(dp[i][j]!=-1e9) return dp[i][j];
        int st=matrix[i][j]+ways(matrix,j,i-1,dp);
        int lf=matrix[i][j]+ways(matrix,j-1,i-1,dp);
        int rt=matrix[i][j]+ways(matrix,j+1,i-1,dp);
        return dp[i][j]= min(st,min(lf,rt));

    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        int ans=INT_MAX;
        vector<vector<int>>dp(n,vector<int>(m,-1e9));
        for(int i=0;i<m;i++){
            ans=min(ans,ways(matrix,i,n-1,dp));
        }
        return ans;
    }
};