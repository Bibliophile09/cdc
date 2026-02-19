class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        stack<int>st;
        int n = arr.size();
        long long res = 0;

        long long mod = 1000000007;

        for(int i = 0; i <= n; i++){
            while(!st.empty() && (i==n || arr[st.top()] > arr[i])){
                int curr = st.top();
                st.pop();
                
                int right = i - curr;
                int left = curr - ((!st.empty()) ? st.top() : -1);

                res = (res + ((left%mod) * (right%mod) * (arr[curr]%mod) ) %mod) % mod;
            }
            if(i != n) st.push(i);
        }

        return res;

        /*
            TC : O(N)[Amortized]
            Aux space : O(N)
        */
    }
};