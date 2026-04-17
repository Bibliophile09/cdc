class Solution {
public:
    int majorityElement(vector<int>& nums) {
       unordered_map<int, int> mp;
for(int x : nums) {
    mp[x]++; // Count store kar liya
    if(mp[x] > nums.size() / 2) {
        return x; // Jaise hi n/2 se bada hua, return kar do
    }
}return -1;
    }
};