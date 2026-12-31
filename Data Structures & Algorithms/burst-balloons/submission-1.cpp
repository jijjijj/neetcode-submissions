class Solution {
public:
    int maxCoins(vector<int>& nums) {
        const int n = nums.size();

        std::vector<std::vector<int>> dp(n + 1,
            std::vector<int>(n + 1));
    
        // dp[i][j] - max score from nums[i:j] subarray

        for (int i = n - 1; i >= 0; --i) {
            for (int j = i; j < n; ++j) {
                int res = 0;
                for (int k = i; k <= j; ++k) {
                    const int left = (k == i) ? 0 : dp[i][k - 1];
                    const int right = (k == j) ? 0 : dp[k + 1][j];

                    const int leftn = (i == 0) ? 1 : nums[i - 1];
                    const int rightn = (j == n - 1) ? 1 : nums[j + 1];

                    // const int rest = std::max(leftn, rightn) + leftn * rightn;

                    res = std::max(res, left + right +
                        (nums[k] * leftn * rightn));
                }
                dp[i][j] = res;
                // std::cout << res << " ";
            }
            // std::cout << std::endl;
        }

        return dp[0][n - 1];
    }
};
