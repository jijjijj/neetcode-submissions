class Solution {
public:
    int uniquePaths(int m, int n) {
        std::vector<int> dp(n + 1);
        dp[n] = 1;

        for (int y = m - 1; y >= 0; --y) {
            for (int x = n - 1; x >= 0; --x) {
                dp[x] += dp[x + 1];
            }
            dp[n] = 0;
        }

        return dp[0];
    }
};
