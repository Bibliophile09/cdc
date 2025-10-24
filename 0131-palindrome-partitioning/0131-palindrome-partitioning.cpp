class Solution {
public:
   bool is_possible(string s,int start ,int end){
    while(start<=end){
        if(s[start++]!=s[end--]) return false;
    }
    return true;
   }
   void pal_part(string s,vector<vector<string>>&result,vector<string>&ds,int idx){
        if(idx==s.size()){
            result.push_back(ds);
            return;
        } 
        for(int i=idx;i<s.size();++i){
            if(is_possible(s,idx,i)){
                ds.push_back(s.substr(idx,i-idx+1));//idx=xurrent starting idx i = current ending idx
                pal_part(s,result,ds,i+1);
                ds.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>>result;
        vector<string>ds;
        pal_part(s,result,ds,0);
        return result;
    }
};