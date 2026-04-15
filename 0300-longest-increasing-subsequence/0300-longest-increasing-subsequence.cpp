class Solution {
public:
    int f(vector<int>& nums,int i,int prev,vector<vector<int>>&dp){
        if(i==nums.size()) return 0;
        int len=INT_MIN;
        if(dp[i][prev+1]!=-1) return dp[i][prev+1];
        len=f(nums,i+1,prev,dp);
        if(prev==-1||nums[i]>nums[prev]){
            len=max(len,1+f(nums,i+1,i,dp));
        }
        return dp[i][prev+1]=len;
    }
    int lengthOfLIS(vector<int>& nums) {
        vector<vector<int>>dp(nums.size(),vector<int>(nums.size()+1,-1));
        return f(nums,0,-1,dp);
    }
};