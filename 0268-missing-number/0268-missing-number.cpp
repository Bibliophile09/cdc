class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        int tsum=n*(n+1)/2;
        int temp=0;
        for(int i=0;i<n;i++){
            temp+=nums[i];
        }
        return tsum-temp;
    }
};