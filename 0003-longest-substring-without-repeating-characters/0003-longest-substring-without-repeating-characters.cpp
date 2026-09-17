class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int l=0;
        int maxl=0;
        unordered_set<char>seen;
        for(int r=0;r<s.length();r++){
            while(seen.find(s[r])!=seen.end()){
                seen.erase(s[l]);
                l++;
            }
            seen.insert(s[r]);
            maxl=max(maxl,r-l+1);
        }
        return maxl;
    }
};