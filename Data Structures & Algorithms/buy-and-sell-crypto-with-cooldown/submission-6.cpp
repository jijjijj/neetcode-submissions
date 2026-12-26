class Solution {
public:
    int maxProfit(vector<int>& nums) {
        const int n = nums.size();

        std::vector<std::vector<int>> dp(n + 2,
            std::vector<int>(2));

        // dp[i][0] - profit from day i to the end if we don't hold
        // dp[i][1] - profit from day i to the end if we hold

        for (int i = n - 1; i >= 0; --i) {
            dp[i][0] = std::max(-nums[i] + dp[i + 1][1], dp[i + 1][0]);
            dp[i][1] = std::max(nums[i] + dp[i + 2][0], dp[i + 1][1]);
        }

        return dp[0][0];
    }
};
