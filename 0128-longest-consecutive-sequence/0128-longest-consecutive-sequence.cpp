class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       unordered_set<int>s(nums.begin(),nums.end());
        int longest=0;
        for(int x:s){
            if(!s.count(x-1)){
                int curnum=x;
                int curstreak=1;
                while(s.count(curnum+1)){
                    curnum++;
                    curstreak++;
                }
                longest=max(curstreak,longest);
            }
        }
        return longest;
    }
};