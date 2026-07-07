class Solution {
public:
    int compress(vector<char>& chars) {
        int n=chars.size();
        int l=0;
        int r=0;
        while(l<n){
            char curchar=chars[l];
            int cnt=0;
            while(l<n&&chars[l]==curchar){
                cnt++;
                l++;
            }
            chars[r]=curchar;
            r++;
            if(cnt>1){
                string ctr=to_string(cnt);
                for(char c: ctr){
                    chars[r++]=c;
                }
            }
        }
        return r;
    }
};