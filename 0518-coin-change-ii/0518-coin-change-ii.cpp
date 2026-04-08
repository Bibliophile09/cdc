class Solution {
public:
    int coin(vector<int>& coins, int amount, int i,
    vector<vector<int>>&dp){
        if(i==0){
            if(amount%coins[i]==0) return 1;
            else return 0;
        }
        if(dp[i][amount]!=-1) return dp[i][amount];
        int not_pick=coin(coins,amount,i-1,dp);
        int pick=0;
        if(coins[i]<=amount){
            pick=coin(coins,amount-coins[i],i,dp);
        }
        return dp[i][amount]=pick+not_pick;
    }
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        return coin(coins,amount,n-1,dp);
    }
};