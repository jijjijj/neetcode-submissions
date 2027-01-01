class Solution {
public:
    int maxCoins(vector<int>& nums) {
        nums.insert(nums.begin(), 1);
        nums.emplace_back(1);

        const int n = nums.size();

        std::vector<std::vector<int>> dp(n,
            std::vector<int>(n));
    
        // dp[i][j] - max score from nums[i:j] subarray

        for (int i = n - 2; i >= 1; --i) {
            for (int j = i; j < n - 1; ++j) {
                int res = 0;
                for (int k = i; k <= j; ++k) {
                    const int left = dp[i][k - 1];
                    const int right = dp[k + 1][j];

                    const int leftn = nums[i - 1];
                    const int rightn = nums[j + 1];

                    res = std::max(res, left + right +
                        (nums[k] * leftn * rightn));
                }
                dp[i][j] = res;
            }
        }

        return dp[1][n - 2];
    }
};
