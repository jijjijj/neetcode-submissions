class Solution {
public:
    int longestStrChain(vector<string>& words) {
        std::sort(words.begin(), words.end(), [](const auto& a, const auto& b) {
            return a.size() < b.size();
        });

        const int n = words.size();
        std::vector<int> dp(n + 1);
        int mx = 0;

        for (int i = 0; i < n; ++i) {
            int cur = 1;
            
            for (int j = 0; j < i; ++j) {
                if (words[j].size() + 1 != words[i].size()) continue;

                if (!diff_by_one(words[j], words[i])) continue;

                cur = std::max(dp[j] + 1, cur);
            }

            dp[i] = cur;
            mx = std::max(mx, cur);
        }

        return mx;
    }

private:
    // a.size() == b.size() - 1
    bool diff_by_one(const std::string& a, const std::string& b) {
        int i = 0;
        for (; i < a.size(); ++i) {
            if (a[i] != b[i]) break;
        }

        int j = i;
        ++i;

        for (; i < b.size(); ++i, ++j) {
            if (a[j] != b[i]) return false;
        }

        return true;
    }
};
