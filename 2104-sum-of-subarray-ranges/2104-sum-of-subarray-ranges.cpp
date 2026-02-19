class Solution {
public:
    vector<int>findnse(vector<int>&arr){
        int n=arr.size();
        vector<int>nse(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&arr[st.top()]>arr[i]){
                st.pop();
            }
            nse[i]=st.empty()?n:st.top();
            st.push(i);
        }
        return nse;
    }
    vector<int>findpse(vector<int>&arr){
        int n=arr.size();
        vector<int>pse(n);
        stack<int>st;
        for(int i=0;i<arr.size();i++){
            while(!st.empty()&&arr[st.top()]>=arr[i]){
                st.pop();
            }
            pse[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        return pse;
    }
    long long sumSubarrayMins(vector<int>& arr) {
       vector<int>nse=findnse(arr);
       vector<int>pse=findpse(arr);
       long long total =0;
       int mod=(int)(1e9+7);
       for(int i=0;i<arr.size();i++){
        long long left=i-pse[i];
        long long right=nse[i]-i;
        total+=left*right*arr[i];
       } 
       return total;
    }
    vector<int>findnge(vector<int>&arr){
        int n=arr.size();
        vector<int>nge(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&arr[st.top()]<arr[i]){
                st.pop();
            }
            nge[i]=st.empty()?n:st.top();
            st.push(i);
        }
        return nge;
    }
    vector<int>findpge(vector<int>&arr){
        int n=arr.size();
        vector<int>pge(n);
        stack<int>st;
        for(int i=0;i<arr.size();i++){
            while(!st.empty()&&arr[st.top()]<=arr[i]){
                st.pop();
            }
            pge[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        return pge;
    }
    long long sumSubarrayMaxs(vector<int>& arr) {
       vector<int>nse=findnge(arr);
       vector<int>pse=findpge(arr);
       long long total =0;
       for(int i=0;i<arr.size();i++){
        long long left=i-pse[i];
        long long right=nse[i]-i;
        total+=left*right*arr[i];
       } 
       return total;
    }
     long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMaxs(nums) - sumSubarrayMins(nums);
    }
};