class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int r=0;
        int w=0;
        for(int i=0;i<nums.size();i++){
            if(nums[r]%2==0){
                swap(nums[r],nums[w]);
                r++;
                w++;
            }else if(nums[r]%2!=0){
                r++;
            }
        }
        return nums;
    }
};