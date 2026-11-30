class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        int mx = 0;
        int l = 0;

        std::set<std::pair<int, int>> s;

        for (int i = 0; i < nums.size(); ++i) {
            s.emplace(std::pair{ nums[i], i });

            while (std::abs(s.begin()->first -
                std::prev(s.end())->first) > limit) {
                ++l;
                while (!s.empty() && s.begin()->second < l) s.erase(s.begin());
                while (!s.empty() && std::prev(s.end())->second < l)
                    s.erase(std::prev(s.end()));
            }

            mx = std::max(mx, i - l + 1);
        }

        return mx;
    }
};