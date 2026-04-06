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
        vector<int>prev(amount+1,0),curr(amount+1,0);
        for(int j=0;j<=amount;j++){
            if(j%coins[0]==0) prev[j]=j/coins[0];
            else prev[j]= 1e9;
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<=amount;j++){
                int not_pick=prev[j];
                int pick=1e9;
                if(coins[i]<=j){
                    pick=curr[j-coins[i]]+1;
                }
                curr[j]=min(pick,not_pick);
            }
            prev=curr;
        }
        return (prev[amount]>=1e9)?-1:(prev[amount]);
    }
};