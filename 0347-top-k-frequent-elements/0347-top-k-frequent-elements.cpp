class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int x:nums){
            mp[x]++;
        }
        vector<vector<int>>bucket(nums.size()+1);
        for(auto& [val,freq]: mp){
            bucket[freq].push_back(val);
        }
        vector<int>ans;
        for (int i = bucket.size() - 1; i >= 1 && ans.size() < k; i--) {
            for (int val : bucket[i]) {
                ans.push_back(val);
                if (ans.size() == k) break;
            }
        }
        return ans;
    }
};