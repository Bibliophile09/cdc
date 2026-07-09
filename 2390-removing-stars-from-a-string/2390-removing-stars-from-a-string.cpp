class Solution {
public:
    string removeStars(string s) {
        string res = ""; // Yeh hamara stack ki tarah kaam karega
        
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '*') {
                // Agar star mila, toh result string ka aakhri character remove kar do
                res.pop_back();
            } else {
                // Agar normal character mila, toh use result string mein add kar do
                res.push_back(s[i]);
            }
        }
        
        return res;
    }
};