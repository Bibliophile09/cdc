class Solution {
public:
    long long minimumSteps(string s) {
        int l=0;
        int r=s.length()-1;
        long long cnt=0;
        while(l<=r){
            if(s[l]!='0'){
                if(s[r]=='0'){
                    swap(s[l],s[r]);
                    cnt+= r-l;
                    l++;
                }
                r--;
            }else{
               // if(s[r]=='1') r--;
                l++;
            } 
        }
        return cnt;
    }
};