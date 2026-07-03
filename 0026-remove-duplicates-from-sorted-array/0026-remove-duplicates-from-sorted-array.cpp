class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int r=0;
        int w=1;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[r]!=nums[r+1]){
                nums[w]=nums[r+1];
                w++;
                r++;
            }else if(nums[r]==nums[r+1]){
                r++;
            }
        }
        return w;
    }
};