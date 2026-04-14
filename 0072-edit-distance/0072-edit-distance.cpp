class Solution {
public:
    int che(int i, int j, string &s,string &t,vector<vector<int>>&dp){
        if( j==0) return i;
        if( i==0) return j;
        if(dp[i][j]!=-1) return dp[i][j];
        if(s[i-1]==t[j-1]) return dp[i][j]=che(i-1,j-1,s,t,dp) ;
        return dp[i][j]=1+min(che(i-1,j-1,s,t,dp),min(che(i-1,j,s,t,dp),che(i,j-1,s,t,dp)));
    }
    int minDistance(string word1, string word2) {
       int n=word1.size();
       int m=word2.size();
       string s,t;
       s=word1;
       t=word2;
       vector<vector<int>>dp(n+1,vector<int>(m+1,0));
       vector<int>prev(m+1,0),curr(m+1,0);
       for(int j=1;j<=m;j++) prev[j]=j;
       for(int i=1;i<=n;i++){
        curr[0]=i;
        for(int j=1;j<=m;j++){
            if(s[i-1]==t[j-1]) curr[j]=prev[j-1];
            else {
                curr[j]=1+min(prev[j-1],min(prev[j],curr[j-1]));
            }
        }
        prev=curr;
       }
       return prev[m] ;
    }
};