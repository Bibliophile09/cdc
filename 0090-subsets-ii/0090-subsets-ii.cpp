class Solution {
public:
    void sub_set(vector<int>&nums,vector<int>&ds,vector<vector<int>>&ans,int idx){
       ans.push_back(ds);
       for(int i=idx;i<nums.size();i++){
        if(i>idx&&nums[i]==nums[i-1]) continue;//i!==idx complexity jyada 
        ds.push_back(nums[i]);
        sub_set(nums,ds,ans,i+1);
        ds.pop_back();
       }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>ds;
        sort(nums.begin(),nums.end());
        sub_set(nums,ds,ans,0);
        return ans;
    }
};