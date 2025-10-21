class Solution {
public:
    void solve(int idx,int n,vector<int>&ds,vector<int>&nums,vector<vector<int>>&ans){
        if(idx==n){
            ans.push_back(ds);
            return;
        }
        ds.push_back(nums[idx]);
        solve(idx+1,n,ds,nums,ans);
        ds.pop_back();
        solve(idx+1,n,ds,nums,ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>ds;
        int n=nums.size();
        solve(0,n,ds,nums,ans);
        return ans;
    }
};