class Solution {
public:
    int longestStrChain(vector<string>& words) {
        std::sort(words.begin(), words.end(), [](const auto& a, const auto& b) {
            return a.size() < b.size();
        });

        const int n = words.size();
        std::unordered_map<std::string, int> dp(n + 1);
        int mx = 0;

        for (int i = 0; i < n; ++i) {
            // std::cout << words[i] << " ";
            int cur = 1;
            
            for (int j = 0; j < words[i].size(); ++j) {
                const std::string copy = words[i].substr(0, j) +
                    words[i].substr(j + 1);
                if (dp.contains(copy)) {
                    cur = std::max(dp[copy] + 1, cur);
                }
            }

            dp[words[i]] = cur;
            mx = std::max(mx, cur);
        }

        return mx;
    }
};
