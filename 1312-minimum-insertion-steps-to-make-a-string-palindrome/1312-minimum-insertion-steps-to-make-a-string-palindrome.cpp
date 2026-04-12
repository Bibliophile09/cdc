class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int m=text1.length();
        vector<int>prev(m+1,0),curr(m+1,0);
        for(int i=0;i<=m;i++) prev[i]=0;
        for(int i=1;i<=m;i++){
            for(int j=1;j<=m;j++){
                if(text1[i-1]==text2[j-1]) curr[j]=1+prev[j-1];
                else curr[j]=max(curr[j-1],prev[j]);
            }
            prev=curr;
        }
        return prev[m];
    }
    int minInsertions(string s) {
        string t=s;
        reverse(s.begin(),s.end());
        int n=s.length();
        return n-longestCommonSubsequence(s,t);
    }
};