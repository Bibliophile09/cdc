class Solution {
public:
    int majorityElement(vector<int>& nums) {
       
        int cdt=0;
        int votes=0;
        for(int x: nums){
            if(votes==0){
                cdt=x;
            }
            if(x==cdt){
                votes++;
            }else votes--;
        }
        return cdt;
    }
};