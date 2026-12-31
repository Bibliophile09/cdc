class Solution {
public:
    int minLights(vector<int>& lights) {
        int cnt=0;
        int n=lights.size();
        vector<int>ans(n,0);
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0) {
                int l=max(0, i - lights[i]);
                int r=min(n - 1, i + lights[i]);
                diff[l]++;
                diff[r+1]--;
            }    
        }
        int sum=0;
        for(int i=0; i<n; i++) {
            sum+=diff[i];
            if(sum>0) ans[i]=1;
            }
        for(int i=0;i<n;i++){
            if(ans[i]==0&&i!=n-1){
                cnt++;
                int l=max(0, i );
                int r=min(n - 1, i + 2);
                for(int j=l;j<=r;j++){
                    ans[j]=1;
                }
                i+=2;
            }else if(ans[i]==0&&i==n-1){
                cnt++;
                 int l=max(0, i-1 );
                int r=min(n - 1, i + 1);
                for(int j=l;j<=r;j++){
                    ans[j]=1;
                }
                i+=2;
            }
        }
        return cnt;
    }
};
/*

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int cnt = 0;

        vector<int> diff(n + 1, 0);

        // Mark existing bulbs' coverage
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Prefix sum + Greedy
        int sum = 0;

        for(int i = 0; i < n; i++) {
            sum += diff[i];

            if(sum == 0) {
                cnt++;
                i += 2;
            }
        }

        return cnt;
    }
};*/