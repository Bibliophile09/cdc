class Solution {
public:
    int countPartitions(vector<int>& arr, int diff) {
        // Code here
        int n=arr.size();
        int t_s=0;
        for(auto &it: arr) t_s+=it;
        if((t_s-diff<0)||((t_s-diff)%2!=0)) return 0 ;
        int k=(t_s-diff)/2;
        vector<vector<int>>dp(n,vector<int>(k+1,-1));
        for(int j=0;j<=k;j++){
            if((j==0)&&arr[0]==0) dp[0][j]=2;
            else if((j==0)||arr[0]==j) dp[0][j]= 1;
            else dp[0][j]=0;
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<=k;j++){
               int not_pick=dp[i-1][j];
               int pick=0;
               if(arr[i]<=j){
                   pick=dp[i-1][j-arr[i]];
               } 
               dp[i][j]=(pick+not_pick);
            }
        }
        return dp[n-1][k];
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        return countPartitions(nums, target);
    }
};