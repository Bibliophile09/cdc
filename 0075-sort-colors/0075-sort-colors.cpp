class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        int c1=0;
        int c2=0;
        int c0=0;
        for(int i=0;i<n;i++){
            if(nums[i]==0) c0++;
            else if(nums[i]==1) c1++;
            else c2++;
        }
        /*int y=0;
        for(int i=0;i<c0;i++) nums[y++]=0;
        for(int i=0;i<c1;i++) nums[y++]=1;
        for(int i=0;i<c2;i++) nums[y++]=2;*/
        for(int i = 0; i < c0; i++) nums[i] = 0;            // 0 to c0-1
        for(int i = c0; i < c0 + c1; i++) nums[i] = 1;     // c0 to c0+c1-1
        for(int i = c0 + c1; i < c0 + c1 + c2; i++) nums[i] = 2;
        
    }
};