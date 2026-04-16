class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>next(n+1,0),curr(n+1,0);
        for(int idx=n-1;idx>=0;idx--){
            for(int prev=idx-1;prev>=-1;prev--){
                int len=next[prev+1];
                if(prev==-1||nums[idx]>nums[prev]){
                    len=max(len,1+next[idx+1]);
                }
                curr[prev+1]=len;
            }
            next=curr;
        }
        return next[0];
    }
};