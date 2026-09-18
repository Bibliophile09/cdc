class Solution {
public:
    bool isValid(string s) {
       stack<char>st;
        
        for(char c: s){
            if(c=='('||c=='{'||c=='[') st.push(c);
            else if (st.empty()) return false;
            else if(c==')'&&st.top()=='(') st.pop();
            else if(c=='}'&&st.top()=='{') st.pop();
            else if(c==']'&&st.top()=='[') st.pop();
            else return false;
        }
        if(!st.empty())return false;
        return true;
    }
};
/*class Solution {
public:
    bool isValid(string s) {
        stack<char> stack;
        unordered_map<char, char> mapping = {{')', '('}, {']', '['}, {'}', '{'}};

        for (char c : s) {
            if (mapping.find(c) == mapping.end()) {
                stack.push(c);
            } else if (!stack.empty() && mapping[c] == stack.top()) {
                stack.pop();
            } else {
                return false;
            }
        }

        return stack.empty();        
    }
};*/