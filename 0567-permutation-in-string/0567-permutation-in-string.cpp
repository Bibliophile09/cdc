class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int l1=s1.length();
        int l2=s2.length();
        int l=0;
        int r=l1;
        unordered_map<char,int>mp1,mp2;
        if(l1>l2) return false;
        for(int i=0;i<l1;i++){
            mp1[s1[i]]++;
            mp2[s2[i]]++;
        }
        if(mp1==mp2) return true;
        for(int r=l1;r<l2;r++){
            mp2[s2[r]]++;
            mp2[s2[r-l1]]--;
            if(mp2[s2[r-l1]]==0){
                mp2.erase(s2[r-l1]);
            }
            if(mp1==mp2) return true;
        }
        return false;
    }
};