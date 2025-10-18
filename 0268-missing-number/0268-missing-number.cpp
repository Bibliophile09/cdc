class Solution {
public:
    int missingNumber(vector<int>& nums) {
     int n=nums.size();
     int k=(n*(n+1))/2;
     int temp=0;
     int t=0;
     for(int i=0;i<n;i++){
        temp+=nums[i];
     }
     t=k-temp;
     return t;
    }
};