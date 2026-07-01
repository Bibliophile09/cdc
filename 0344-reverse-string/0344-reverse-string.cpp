class Solution {
public:
    void reverseString(vector<char>& s) {
        int l=0;
        int k=s.size();
        int r=k-1;
        for(int i=0;i<k/2;i++){
            swap(s[l],s[r]);
            r--;
            l++;
        }
    }
};