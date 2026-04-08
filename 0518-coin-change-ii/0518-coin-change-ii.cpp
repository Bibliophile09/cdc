class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<unsigned>prev(amount+1,0),curr(amount+1,0);
        for(int j=0;j<=amount;j++){
            if(j%coins[0]==0) prev[j]=1;
            else prev[j]= 0;
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<=amount;j++){
                unsigned int not_pick=prev[j];
                unsigned int pick=0;
                if(coins[i]<=j){
                    pick=curr[j-coins[i]];
                }
                curr[j]=pick+not_pick;
            }
            prev=curr;
        }
        return prev[amount];
    }
};