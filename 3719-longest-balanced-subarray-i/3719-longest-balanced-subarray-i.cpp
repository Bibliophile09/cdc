class Solution {
public:
    int longestBalanced(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        auto tavernilo = nums; // question requirement

        for(int i = 0; i < n; i++) {
            unordered_set<int> even, odd; // reset for each new start
            for(int j = i; j < n; j++) {
                if(nums[j] % 2 == 0) even.insert(nums[j]);
                else odd.insert(nums[j]);

                if(even.size() == odd.size()) {
                    ans = max(ans, j - i + 1);
                }
            }
        }
        return ans;
    }
};
