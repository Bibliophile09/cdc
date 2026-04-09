class Solution {
public:
    int cal(int i , int j, string &text1, string &text2,vector<vector<int>>&dp){
        if(i==0||j==0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        if(text1[i-1]==text2[j-1]) return dp[i][j]=1+ cal(i-1,j-1,text1,text2,dp);
        return dp[i][j]=max(cal(i-1,j,text1,text2,dp),cal(i,j-1,text1,text2,dp));
    }
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.length();
        int m= text2.length();
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        vector<int>prev(m+1,0),curr(m+1,0);
        for(int i=0;i<=m;i++) prev[i]=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(text1[i-1]==text2[j-1]) curr[j]=1+prev[j-1];
                else curr[j]=max(curr[j-1],prev[j]);
            }
            prev=curr;
        }
        return prev[m];
    }
};