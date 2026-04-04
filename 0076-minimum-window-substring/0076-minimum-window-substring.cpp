class Solution {
public:
    string minWindow(string s, string t) {
        int l=0;
        int r=0;
        int min_len=INT_MAX;
        int s_idx=-1;
        int hash[256]={0};
        int n=s.length();
        int m=t.length();
        int cnt=0;
        for(int i=0;i<m;i++){
            hash[t[i]]++;
        }
    while(r<n){
        if(hash[s[r]]>0) cnt++;
        hash[s[r]]--;
        while(cnt==m){
            if(r-l+1<min_len){
                min_len=r-l+1;
                s_idx=l;
            }
            hash[s[l]]++;
            if(hash[s[l]]>0) cnt--;
            l++;
        }
        r++;
    }   
    return s_idx==-1?"":s.substr(s_idx,min_len);
    }
};