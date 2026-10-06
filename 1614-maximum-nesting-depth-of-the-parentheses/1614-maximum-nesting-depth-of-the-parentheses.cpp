class Solution {
public:
    int maxDepth(string s) {
        int depth=0;
        int k=0;
       for(char c:s){
        if(c=='('){
            depth++;
            k=max(depth ,k);
        } else if(c==')') depth--;
       }
       
      return k; 
    }
};