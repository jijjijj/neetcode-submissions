class Solution {
public:
    int numDistinct(string s, string t) {
        const int l1 = s.size();
        const int l2 = t.size();

        std::vector<int> dp(l1 + 1);
        std::fill(dp.begin(), dp.end(), 1);

        for (int i = l2 - 1; i >= 0; --i) {
            int prev = i == l2 - 1 ? dp.back() : 0;
            for (int j = l1 - 1; j >= 0; --j) {
                const int tmp = dp[j];
                int res = (j == l1 - 1) ? 0 : dp[j + 1];
                if (t[i] == s[j]) {
                    res += prev;
                }
                dp[j] = res;
                prev = tmp;
            }
            // dp.back() = 0;
        }

        return dp[0];
    }
};
