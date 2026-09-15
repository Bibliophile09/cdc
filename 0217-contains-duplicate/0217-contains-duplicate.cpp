class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int>calc;
        for(int x:nums){
            calc[x]++;
            if(calc[x]>1) return true;
        }
        return false;
    }
};