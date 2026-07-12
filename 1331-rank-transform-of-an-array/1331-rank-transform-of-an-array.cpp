class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int>arr2=arr;
        sort(arr2.begin(),arr2.end());
        unordered_map<int,int>rk;
        int rank=1;
        for(int num:arr2){
            if(rk.find(num)==rk.end()){
                rk[num]=rank;
                rank++;
            }
        }
        for(int i=0;i<arr.size();i++){
            arr[i]=rk[arr[i]];
        }
        return arr;
    }
};