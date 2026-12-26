class Solution {
public:
    int uniquePaths(int m, int n) {
        std::vector<std::vector<int>> dp(m + 1,
            std::vector<int>(n + 1));
        dp[m - 1][n] = 1;

        for (int y = m - 1; y >= 0; --y) {
            for (int x = n - 1; x >= 0; --x) {
                dp[y][x] = dp[y + 1][x] + dp[y][x + 1];
            }
        }

        return dp[0][0];
    }
};
