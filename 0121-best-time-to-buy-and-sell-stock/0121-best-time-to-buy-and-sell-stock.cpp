class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int n=nums.size();
        int temp=INT_MAX;
        int tenp=0;
        for(int i=0;i<n;i++){
          if(temp>nums[i]){
            temp=nums[i];
            }
           else if(nums[i]-temp>tenp){
            tenp=nums[i]-temp;
           }
        }
         return tenp;
    }
};