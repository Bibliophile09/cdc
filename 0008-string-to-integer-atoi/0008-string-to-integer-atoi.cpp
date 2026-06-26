class Solution {
public:
    int myAtoi(string s) {
        int i=0;
        int l=s.length();
        int sign=1;
        long result=0;
        while(i<l&&s[i]==' '){
            i++;
        }
        if(i<l&&s[i]=='-'){
            sign=-1;
            i++;
        }else if(i<l&&s[i]=='+'){
            sign=1;
            i++;
        }
        while(i<l&&isdigit(s[i])){
            result=result*10+(s[i]-'0');
            if(result*sign < INT_MIN) return INT_MIN;
            if(result*sign > INT_MAX) return INT_MAX;
            i++;
        }
        return (int)(result*sign);
    }
};