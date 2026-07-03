class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int r=0;
        int w=0;
        for(int i=0;i<nums.size();i++){
            if(nums[r]!=0){
                swap(nums[w],nums[r]);
                r++;
                w++;
            }else if(nums[r]==0){
                r++;
            }
        }
    }
};