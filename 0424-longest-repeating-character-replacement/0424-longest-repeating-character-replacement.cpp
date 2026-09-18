class Solution {
public:
    int characterReplacement(string s, int k) {
       int l=0;
        int maxlen=0;
        int maxcount=0;
        unordered_map<char,int>mp;
        for(int r=0;r<s.length();r++){
            mp[s[r]]++;
            maxcount=max(maxcount,mp[s[r]]);
            while((r-l+1)-maxcount>k){
                mp[s[l]]--;
                l++;
            }
            maxlen=max(maxlen,r-l+1);
        }
        return maxlen;
    }
};