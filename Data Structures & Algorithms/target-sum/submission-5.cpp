class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        const int n = nums.size();

        std::vector<std::unordered_map<int, int>> dp(n + 1);
        dp[n][0] = 1;

        for (int i = n - 1; i >= 0; --i) {
            for (int j = -2000; j <= 2000; ++j) {
                if (dp[i + 1].contains(j - nums[i])) dp[i][j] += dp[i + 1][j - nums[i]];
                if (dp[i + 1].contains(j + nums[i])) dp[i][j] += dp[i + 1][j + nums[i]];
            }
        }

        return dp[0][target];
    }
};
