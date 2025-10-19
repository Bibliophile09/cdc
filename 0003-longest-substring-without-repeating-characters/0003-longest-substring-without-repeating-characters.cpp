class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int i=0;
       int j=0;
       int maxlen= INT_MIN;
       if(s=="") return 0;
       vector<int>v(256,0);
       while(j<(s.size())){
        if(v[s[j]]==0){
            v[s[j]]=1;
            maxlen=max(maxlen,j-i+1);
            j++;
        }else {
            v[s[i]]=0;
            i++;
        }
       } 
       return maxlen;
    }
};