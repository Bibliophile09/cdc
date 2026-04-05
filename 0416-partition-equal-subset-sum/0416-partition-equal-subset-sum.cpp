class Solution {
public:
   bool isSubsetSum(vector<int>& arr, int sum) {
        int n=arr.size();
        //vector<vector<bool>>dp(n,vector<bool>(sum+1,false);
        vector<bool>prev(sum+1,false),curr(sum+1,false);
        prev[0]=curr[0]=true;
        if(arr[0]<=sum){
            prev[arr[0]]=true;
            }
            for(int i=1;i<n;i++){
                for(int target =1;target<=sum;target++){
                    bool not_take=prev[target];
                    bool take=false;
                    if(arr[i]<=target){
                        take=prev[target-arr[i]];
                    }
                curr[target]=take|not_take;
                }prev=curr;
            }
        return prev[sum];
    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int t_s=0;
        for(int i=0;i<n;i++){
            t_s+=nums[i];
        }
        if(t_s%2!=0) return false;
        return isSubsetSum(nums, t_s/2);
    }
};