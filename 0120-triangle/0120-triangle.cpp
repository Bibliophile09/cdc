class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
         int m=triangle.size();
      vector<int> front(m);
        for(int j=0;j<m;j++){
            front[j]=triangle[m-1][j];
        }
        for(int i=m-2;i>=0;i--){
            vector<int>curr(m);
            for(int j=i;j>=0;j--){
                int diag=triangle[i][j]+front[j+1];
                int down=triangle[i][j]+front[j];
                curr[j]=min(diag,down);
            }
            front=curr;
        }
        return front[0];
    }
};