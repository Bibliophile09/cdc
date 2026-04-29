class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        set<vector<int>>st;
        for(int k=0;k<n-2;k++){
            int i=k+1;
            int j=n-1;
        while(i<=j){
            if(nums[i]+nums[j]+nums[k]==0){
                if(i!=j&&i!=k&&j!=k){
                vector<int> temp = {nums[k], nums[i], nums[j]};
                sort(temp.begin(), temp.end());
                st.insert(temp);
                }
            }
            if(nums[i]+nums[j]+nums[k]>0) j--;
            else i++;
        }
        }
        vector<vector<int>> res(st.begin(), st.end());
        return res;
    }
};