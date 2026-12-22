#include <ranges>

class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        // check another LIS problem

        const int n = nums.size();
        std::vector<std::pair<int,int>> dp(n);
        dp[0] = { 1, 1 };  // length, cnt

        for (int i = 1; i < n; ++i) {
            std::pair<int, int> mx = { 1, 1 };
            for (int j = 0; j < i; ++j) {
                if (nums[j] < nums[i]) {
                    if (dp[j].first + 1 > mx.first) {
                        mx = dp[j];
                        ++mx.first;
                    } else if (dp[j].first + 1 == mx.first) {
                        mx.second += dp[j].second;
                    }
                }
            }
            dp[i] = mx;
        }

        std::pair<int, int> mx = { 1, 0 };
        for (int j = 0; j < n; ++j) {
            if (dp[j].first > mx.first) {
                mx = dp[j];
            } else if (dp[j].first == mx.first) {
                mx.second += dp[j].second;
            }
        }

        return mx.second;
    }
};
