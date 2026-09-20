class Solution {
public:
    string minWindow(string s, string t) {
        int l1=s.length();
        int l2=t.length();
        int have=0;
        int l=0;
        int start=-1;
        int minlen=INT_MAX;
        unordered_map<char,int>mp1;
        unordered_map<char,int>mp2;
        for(char c:t){
            mp2[c]++;
        }
        int need=mp2.size();
        for(int r=0;r<l1;r++){
            mp1[s[r]]++;
            if(mp2.count(s[r])&&mp1[s[r]]==mp2[s[r]]) have++;
            while(have==need){
                if((r-l+1)<minlen){
                    minlen=r-l+1;
                    start=l;
                }
                mp1[s[l]]--;
                if(mp2.count(s[l])&&mp1[s[l]]<mp2[s[l]]) have--;
                l++;
            }
        }
        return (start==-1)?"":s.substr(start,minlen);
    }
};