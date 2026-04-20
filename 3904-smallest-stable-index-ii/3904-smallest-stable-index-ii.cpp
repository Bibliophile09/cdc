class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int n=nums.size();
       if(n==0) return -1;
        vector<int>suf(n);
        suf[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            suf[i]=min(nums[i],suf[i+1]);
        }
        int cur=nums[0];
        for(int i=0;i<n;i++){
            if(nums[i]>cur){
                cur=nums[i];
            }
            if((long long)cur-suf[i]<=k){
                return i;
            }
        }
        return -1;
    }
};