class Solution {
public:
    int minRange(int a, int b, int c) {
        vector<int>l={a,b,c};
        sort(l.begin(),l.end());
        int x=l[0];
        int y=l[1];
        int z=l[2];
        return min(z-x,y);
    }
};