class Solution {
public:
    int minOperations(vector<string>& logs) {
        int i=0;
        int n=logs.size();
        int cnt=0;
        while(i<n){
            if(logs[i]=="../") {
                if(cnt>0) cnt--;
            }
            else if(logs[i]=="x/") cnt++;
            else if(logs[i]=="./") {i++; continue;}
            else cnt++;
            i++;
        }
        return cnt;
    }
};