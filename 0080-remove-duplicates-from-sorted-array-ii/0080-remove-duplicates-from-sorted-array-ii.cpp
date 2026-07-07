class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int l=0;
        int r=0;
        int n=nums.size();
        while(l<n){
            int cnt=0;
            int curr=nums[l];
            while(l<n&&curr==nums[l]){
                cnt++;
                if(cnt<=2){
                    nums[r]=curr;
                    r++;
                }
                l++;
            }
        }
        return r;
    }
};