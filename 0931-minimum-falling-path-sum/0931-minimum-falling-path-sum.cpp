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
        //int ans=INT_MAX;
        vector<vector<int>>dp(n,vector<int>(m,0));
        for(int j=0;j<m;j++){
           dp[0][j]=matrix[0][j];
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<m;j++){
               int st=matrix[i][j]+dp[i-1][j]; 
               int lt=1e9;
               if(j>0)  lt=matrix[i][j]+dp[i-1][j-1];
               int rt=1e9;
               if(j<m-1) rt=matrix[i][j]+dp[i-1][j+1];
               dp[i][j]=min(st,min(lt,rt));
            }
        }
       int ans=1e9;
        for(int j =0;j<m ; j ++){
            ans=min(ans,dp[n-1][j]);
        }
        return ans;
    }
};