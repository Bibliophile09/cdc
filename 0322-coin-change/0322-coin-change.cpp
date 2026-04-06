class Solution {
public:
    int coin(vector<int>& coins, int amount, int i,
    vector<vector<int>>&dp){
        if(i==0){
            if(amount%coins[i]==0) return amount/coins[i];
            else return 1e9;
        }
        if(dp[i][amount]!=-1) return dp[i][amount];
        int not_pick=coin(coins,amount,i-1,dp);
        int pick=1e9;
        if(coins[i]<=amount){
            pick=coin(coins,amount-coins[i],i,dp)+1;
        }
        return dp[i][amount]=min(pick,not_pick);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-0));
        for(int j=0;j<=amount;j++){
            if(j%coins[0]==0) dp[0][j]=j/coins[0];
            else dp[0][j]= 1e9;
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<=amount;j++){
                int not_pick=dp[i-1][j];
                int pick=1e9;
                if(coins[i]<=j){
                    pick=dp[i][j-coins[i]]+1;
                }
                dp[i][j]=min(pick,not_pick);
            }
        }
        return (dp[n-1][amount]>=1e9)?-1:(dp[n-1][amount]);
    }
};