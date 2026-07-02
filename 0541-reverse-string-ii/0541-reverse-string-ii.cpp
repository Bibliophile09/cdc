class Solution {
public:
    string reverseStr(string s, int k) {
        int l=s.length();
        for(int i=0;i<s.length();i+=2*k){
            int rev=min(i+k,l);
            reverse(s.begin()+i,s.begin()+rev);
        }
        return s;
    }
};