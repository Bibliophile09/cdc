class Solution {
public:
    int cw(int i, int j, string& s, string& t, vector<vector<int>>& dp) {
        if (j == 0)
            return 1;
        if (i == 0)
            return 0;
        if (dp[i][j] != -1)
            return dp[i][j];
        if (s[i-1] == t[j-1])
            return dp[i][j] =
                       cw(i - 1, j - 1, s, t, dp) + cw(i - 1, j, s, t, dp);
        else
            return dp[i][j] = cw(i - 1, j, s, t, dp);
    }
    int numDistinct(string s, string t) {
        int n = s.length();
        int m = t.length();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));
        return cw(n, m , s, t, dp);
    }
};