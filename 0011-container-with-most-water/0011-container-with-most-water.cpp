class Solution {
public:
    int maxArea(vector<int>& heights) {
       int l=0;
        int r=heights.size()-1;
        int res=0;
        int area;
        while(l<r){
            area=(r-l)*(min(heights[l],heights[r]));
            res=max(area,res);
            if(heights[l]<=heights[r])l++; 
            else r--;
        }
        return res; 
    }
};