class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        const int n = nums.size();

        std::vector<std::vector<std::pair<int, int>>> dp;

        for (int i = 0; i < n; ++i) {
            if (dp.empty() || nums[i] > dp.back().back().first) {
                const int size = dp.size();
                const int count = bs2(dp, size - 1, nums[i]);
                dp.push_back({ { 0, 0 }, { nums[i], count } });
            } else {
                const int j = bs1(dp, nums[i]);
                const int count = bs2(dp, j - 1, nums[i]);

                dp[j].emplace_back(nums[i], dp[j].back().second + count);
            }
        }

        return dp.back().back().second;
    }

private:
    int bs1(const std::vector<std::vector<std::pair<int, int>>>& dp, int val) {
        int l = 0;
        int r = dp.size() - 1;

        while (l <= r) {
            const int mid = l + (r - l) / 2;

            if (dp[mid].back().first >= val) {
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return l;
    }

    int bs2(const std::vector<std::vector<std::pair<int, int>>>& dp, int i, int val) {
        if (i < 0) return 1;

        int l = 1;
        int r = dp[i].size() - 1;

        while (l <= r) {
            const int mid = l + (r - l) / 2;

            if (dp[i][mid].first >= val) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        return dp[i].back().second - dp[i][r].second;
    }
};
