class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int>prev(n,1);
        for(int i=1;i<m;i++){
            vector<int>temp(n,1);
            for(int j=1;j<n;j++){
               // if((i==0)&&(j==0)) temp[j]=1;
              // else{
                 int up=0;
                int left=0;
                if(i>0) up=prev[j];
                if(j>0) left=temp[j-1];
                temp[j]=up+left;
               //}
            }
            prev=temp;
        }
       return  prev[n-1];
    }
};