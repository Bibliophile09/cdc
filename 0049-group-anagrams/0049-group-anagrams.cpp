class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mp;
        vector<vector<string>> res;
        for(string k:strs){
            string key=k;
            sort(key.begin(),key.end());
            mp[key].push_back(k);
        }
        for(auto x:mp){
            res.push_back(x.second);
        }
        return res;
    }
};