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
        int n=nums.size();
        vector<vector<int>>dp(nums.size()+1,vector<int>(nums.size()+1,0));
        for(int idx=n-1;idx>=0;idx--){
            for(int prev=idx-1;prev>=-1;prev--){
                int len=dp[idx+1][prev+1];
                if(prev==-1||nums[idx]>nums[prev]){
                    len=max(len,1+dp[idx+1][idx+1]);
                }
                dp[idx][prev+1]=len;
            }
        }
        return dp[0][-1+1];
    }
};