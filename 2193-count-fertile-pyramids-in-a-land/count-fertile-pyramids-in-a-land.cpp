class Solution {
public:
    int count(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        int total = 0;

        for (int i = m - 1; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    if (i == m - 1 || j == 0 || j == n - 1) {
                        dp[i][j] = 0;
                    } else {
                        dp[i][j] = min({dp[i + 1][j - 1],
                                        dp[i + 1][j],
                                        dp[i + 1][j + 1]}) + 1;
                    }
                    total += dp[i][j];
                }
            }
        }
        return total;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int res = count(grid);
        reverse(grid.begin(), grid.end());   // flip rows
        res += count(grid);
        return res;
    }
};