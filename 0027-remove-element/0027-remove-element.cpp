class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int r=0;
        int w=0;
        for(int i=0;i<nums.size();i++){
            if(nums[r]!=val){
                nums[w]=nums[r];
                w++;
                r++;
            }else if(nums[r]==val){
                r++;
            }
        }
        return w;
    }
};