class Solution {
public:
    string get(string k){
        string res;
        for(int i=0;i<k.length();i++){
            if(k[i]=='#'){
                if(!res.empty())
                res.pop_back();
            }else{ res.push_back(k[i]);}
        }
        return res;
    }
    bool backspaceCompare(string s, string t) {
        return get(s)==get(t);
    }
};