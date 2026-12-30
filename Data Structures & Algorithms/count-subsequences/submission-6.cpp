class Solution {
public:
    int numDistinct(string s, string t) {
        const int l1 = s.size();
        const int l2 = t.size();

        std::vector<std::vector<int>> dp(l2 + 1,
            std::vector<int>(l1 + 1));
        std::fill(dp[l2].begin(), dp[l2].end(), 1);
        // dp[l2][l1] = 1;

        for (int i = l2 - 1; i >= 0; --i) {
            for (int j = l1 - (l2 - i); j >= 0; --j) {
                // if (i == l2 && j == l1) continue;

                int res = 0;
                if (t[i] == s[j]) {
                    res = dp[i][j + 1] + dp[i + 1][j + 1];
                } else {
                    res = dp[i][j + 1];
                }
                dp[i][j] = res;
            }
        }

        return dp[0][0];
    }
};
