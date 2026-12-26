class Solution {
public:
    int change(int amount, vector<int>& coins) {
        const int n = coins.size();

        std::ranges::sort(coins);

        std::vector<unsigned long long> dp(amount + 1);
        dp[0] = 1;

        for (int i = n - 1; i >= 0; --i) {
            for (int j = 0; j <= amount; ++j) {
                if (j >= coins[i]) {
                    dp[j] += dp[j - coins[i]];
                }
            }
        }

        return dp.back();
    }
};
