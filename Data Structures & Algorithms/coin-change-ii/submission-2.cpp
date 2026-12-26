class Solution {
public:
    int change(int amount, vector<int>& coins) {
        const int n = coins.size();

        std::ranges::sort(coins);

        std::vector<std::vector<long long>> dp(n + 1,
            std::vector<long long>(amount + 1));
        dp[n][0] = 1;

        for (int i = n - 1; i >= 0; --i) {
            for (int j = 0; j <= amount; ++j) {
                dp[i][j] = dp[i + 1][j];
                if (j >= coins[i]) {
                    dp[i][j] += dp[i][j - coins[i]];
                }
            }
        }

        return dp[0].back();
    }
};
