class Solution {
public:
    void generate(int open,int close,string current,vector<string>&result){
        if(open==0&&close==0){
            result.push_back(current);
            return ;
        }
        if(open>0){
            generate(open-1,close,current+'(',result);
        }
        if(close>open){
            generate(open,close-1,current+')',result);
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string>result;
        int close=n;
        int open=n;
        string current;
        generate(open,close,current,result);
        return result;
    }
};