class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i=0;
        int slow=0;
        int fast=0;
        while(slow<s.length()&&fast<=t.length()){
            if(s[slow]==t[fast]){
                slow++;
            }
            fast++;
        }
        return slow==s.length();
    }
};