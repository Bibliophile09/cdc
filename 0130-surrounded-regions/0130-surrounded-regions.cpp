class Solution {
public:
    void dfs(int row, int col, vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        
        // Safe mark kar diya temporary character se
        board[row][col] = '#';

        int delrow[4] = {-1, 0, 1, 0};
        int delcol[4] = {0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {
            int nrow = row + delrow[i];
            int ncol = col + delcol[i];

            if (nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && board[nrow][ncol] == 'O') {
                dfs(nrow, ncol, board);
            }
        }
    }

    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        // Step 1: Boundary ke 'O's aur unse jude 'O's ko safe '#' mark karo
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (i == 0 || i == n - 1 || j == 0 || j == m - 1) {
                    if (board[i][j] == 'O') {
                        dfs(i, j, board);
                    }
                }
            }
        }

        // Step 2: Final cleanup pass
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == 'O') {
                    board[i][j] = 'X'; // Jo '#' nahi bane, wo surrounded the
                } else if (board[i][j] == '#') {
                    board[i][j] = 'O'; // Jo safe the, unhe wapas 'O' bana do
                }
            }
        }
    }
};