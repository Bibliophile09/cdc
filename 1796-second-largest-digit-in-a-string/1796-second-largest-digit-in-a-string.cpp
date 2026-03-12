class Solution {
public:
    int secondHighest(string s) {
       int k=-1;
       int z=-1;
       for(char ch: s){
        if(isdigit(ch)){
            int d=ch-'0';
            if(d>k){
                z=k;
                k=d;
            }else if(d<k&&d>z){
                z=d;
            }
        }
       }
       return z;
    }
};