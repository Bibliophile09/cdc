class Solution {
public:
    bool checkv(char ch){
        ch = tolower(ch);
        return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
    }
    string reverseVowels(string s) {
        int n=s.length();
        int r=n-1;
        int l=0;
        while(l<r){
            while(l<r&&!checkv(s[l])){
                l++;
            }
            while(l<r&&!checkv(s[r])){
                r--;
            }
            if(l<r){
                swap(s[l],s[r]);
                l++;
                r--;
            }
        }
        return s;
    }
};