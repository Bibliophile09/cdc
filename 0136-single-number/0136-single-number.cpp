class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;
        for(int num:nums){
            ans^=num;
        }
        return ans;
        }
    };
    /*int n=nums.size();
      int ans=0;
      for(int i=0;i<n;i++){
        ans^=nums[i];
      }
      return ans;*/
 //a ^ a ^ b ^ b ^ c  → (a ^ a) = 0, (b ^ b) = 0 → 0 ^ 0 ^ c = c