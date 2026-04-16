class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,1);
        int maxi=1;
        for(int idx=0;idx<n;idx++){
            for(int prev=0;prev<idx;prev++){
                if(nums[idx]>nums[prev]&&(1+dp[prev]>dp[idx])){
                    dp[idx]=(1+dp[prev]);
                }
            }
            maxi=max(dp[idx],maxi);
        }
        return maxi;
    }
};