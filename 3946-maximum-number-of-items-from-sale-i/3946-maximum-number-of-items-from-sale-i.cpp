class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        vector<int>f(1501),mul(1501);
        for(auto&x: items) f[x[0]]++;
        for(int i=1;i<=1500;i++){
            for(int j=i;j<=1500;j+=i){
                mul[i]+=f[j];
            }
        }
        vector<int>dp(budget+1,-1e9);
        dp[0]=0;
        
        for(auto&x:items){
            int fac=x[0],p=x[1];
            int g=mul[fac]-1;
            vector<int>ndp=dp;
            for(int r=0;r<p;r++){
                int bst=-1e9;
                for(int k=0,c=r;c<=budget;k++,c+=p){
                    if(k)
                        ndp[c]=max(ndp[c],bst+g+k);
                    bst=max(bst,dp[c]-k);
                }
            }
            dp.swap(ndp);
        }
        return *max_element(dp.begin(),dp.end());
    }
};