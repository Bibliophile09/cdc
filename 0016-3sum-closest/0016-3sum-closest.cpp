class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int val=nums[0]+nums[1]+nums[2];
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-2;i++){  
        int l=i+1;
        int r=nums.size()-1;
            while(l<r){
            if(abs(target-(nums[l]+nums[r]+nums[i]))<abs(target-val)){
                val=nums[l]+nums[r]+nums[i];
            }
            if(nums[l]+nums[r]+nums[i]>target){
                r--;
            }else if(nums[l]+nums[r]+nums[i]<target){
                l++;
            }else{
                return nums[l]+nums[r]+nums[i];
            }
        }
        }
        return val;
    }
};