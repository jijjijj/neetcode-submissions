class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        const int n = nums.size();

        const int sum = std::max(std::abs(target),
            std::accumulate(nums.begin(), nums.end(), 0));
        const int range = sum * 2;

        std::vector<std::vector<int>> dp(n + 1,
            std::vector<int>(range + 1));
        dp[n][sum] = 1;

        for (int i = n - 1; i >= 0; --i) {
            for (int j = 0; j <= range; ++j) {
                if (j >= nums[i]) dp[i][j] += dp[i + 1][j - nums[i]];
                if (j + nums[i] <= range) dp[i][j] += dp[i + 1][j + nums[i]];
            }
        }

        return dp[0][target + sum];
    }
};
