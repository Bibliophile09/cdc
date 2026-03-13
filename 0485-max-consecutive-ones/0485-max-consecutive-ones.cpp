class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int left=0;
        int max_len=0;
        int n=nums.size();
        for(int right=0;right<n;right++){
            if(nums[right]==0){
                left=right+1;
            }
            max_len=max(right-left+1,max_len);
        }
        return max_len;
    }
};