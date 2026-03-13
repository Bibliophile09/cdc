class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        //int r=0;
        int cnt=0;
        int temp=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]==1) {
                cnt++;
                temp=max(temp,cnt);
            }else {
                cnt=0;
            }            
        }
        return temp;
    }
};