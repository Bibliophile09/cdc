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
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        return (coin(coins,amount,n-1,dp)>=1e9)?-1:coin(coins,amount,n-1,dp);
    }
};