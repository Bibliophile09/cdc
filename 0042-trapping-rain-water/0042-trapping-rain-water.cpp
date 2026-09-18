class Solution {
public:
   
    //total water is trapped into the bars
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int>leftm(n);
        vector<int>rightm(n);
        int mlm=leftm[0];
        int mrm=rightm[0];
        for(int i=0;i<height.size();i++){
            mlm=max(height[i],mlm);
            leftm[i]=mlm;
        }
        for(int i=n-1;i>=0;i--){
            mrm=max(height[i],mrm);
            rightm[i]=mrm;
        }
        int res=0;
        for(int i=0;i<height.size();i++){
            res+=(min(leftm[i],rightm[i])-height[i]);
        }
        return res;
    }
       
};