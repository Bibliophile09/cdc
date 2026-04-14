class Solution {
public:
    int f(vector<int>&arr,int i, int buy,vector<vector<vector<int>>>&dp,int cp){
        if(cp==0) return 0;
    if(i==arr.size()) return 0;

    long profit=0;
    if(dp[i][buy][cp]!=-1) return dp[i][buy][cp];
    if(buy){
        profit=max(-arr[i]+f(arr,i+1,0,dp,cp),f(arr,i+1,1,dp,cp));
    }
    else profit=max(arr[i]+f(arr,i+1,1,dp,cp-1),f(arr,i+1,0,dp,cp));
    return dp[i][buy][cp]=profit;
    
}
    int maxProfit(int k, vector<int>& prices) {
        vector<vector<vector<int>>>dp(prices.size(),vector<vector<int>>(2,vector<int>(k+1,-1)));
        return f(prices,0,1,dp,k);
    }
};