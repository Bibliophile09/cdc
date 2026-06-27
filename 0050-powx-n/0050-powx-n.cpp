class Solution {
public:
    double myPow(double x, int n) {
        long long k= n;
        double res=1.0;
        if(n==1) return x;
        if(n<0){
            x=1/x;
            k=-k;
        }
        while(k>0){
            if(k%2==1){
            res=res*x;
        }
            x=x*x;
            k=k/2;

        }
        return res;
    }
};