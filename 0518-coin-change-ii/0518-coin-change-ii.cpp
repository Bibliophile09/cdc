class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<unsigned int>> dp(n,
         vector<unsigned int>(amount + 1, 0));
        for(int j=0;j<=amount;j++){
            if(j%coins[0]==0) dp[0][j]=1;
            else dp[0][j]= 0;
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<=amount;j++){
                unsigned int not_pick = dp[i-1][j];
                unsigned int pick = 
                (j >= coins[i]) ? dp[i][j - coins[i]] : 0;
                dp[i][j]=pick+not_pick;
            }
        }
        return dp[n-1][amount];
    } 
};