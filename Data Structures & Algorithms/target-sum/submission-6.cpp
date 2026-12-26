class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        const int n = nums.size();

        std::vector<std::unordered_map<int, int>> dp(n + 1);
        dp[n][0] = 1;

        for (int i = n; i > 0; --i) {
            for (const auto [v, cnt] : dp[i]) {
                dp[i - 1][v - nums[i - 1]] += cnt;
                dp[i - 1][v + nums[i - 1]] += cnt;
            }
        }

        return dp[0][target];
    }
};
