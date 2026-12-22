class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        // check another LIS problem

        std::vector<int> tail;
        std::vector<int> cnt;

        for (const int v : nums) {
            // int l = 0;
            // int r = tail.size() - 1;

            // while (l <= r) {
            //     const int mid = l + (r - l) / 2;

            //     if (tail[mid] < v) {
            //         l = mid + 1;
            //     } else {
            //         r = mid - 1;
            //     }
            // }

            // if (r < 0) continue;

            const auto i = std::lower_bound(tail.begin(), tail.end(), v) -
                tail.begin();

            if (i < tail.size()) {
                tail[i] = v;
                cnt[i] += i ? cnt[i - 1] : 1;
            } else {
                tail.emplace_back(v);
                cnt.emplace_back(cnt.empty() ? 1 : cnt.back());
            }
        }

        return cnt.back();
    }
};
