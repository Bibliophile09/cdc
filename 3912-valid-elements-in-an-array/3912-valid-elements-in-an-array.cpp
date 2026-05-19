class Solution {
public:
    bool check(int i,vector<int>&nums){
        bool l_v=true;
        bool r_v=true;
        for(int j=i+1;j<nums.size();j++){
            if(nums[i]<=nums[j]) 
            {r_v= false; 
             break;}
        }
        for(int j=i-1;j>=0;j--){
            if(nums[i]<=nums[j]) 
                {l_v= false; 
             break;}
        }
        return l_v||r_v;
    }
    vector<int> findValidElements(vector<int>& nums) {
        vector<int>result;
        result.push_back(nums[0]);
        for(int i=1;i<nums.size()-1;i++){
            if(check(i,nums)) result.push_back(nums[i]);
        }
        if(nums.size()>1){
            result.push_back(nums[nums.size()-1]);
        }
        return result;
    }
};