class Solution {
public:
    int get(int n){
        int totalsum=0;
        while(n>0){
            int d=n%10;
            totalsum+=d*d;
            n/=10;
        }
        return totalsum;
    }
    bool isHappy(int n) {
        int slow=n;
        int fast=get(n);
        while(slow!=fast){
            slow=get(slow);
            fast=get(get(fast));
        }
        return slow==1;
    }
};