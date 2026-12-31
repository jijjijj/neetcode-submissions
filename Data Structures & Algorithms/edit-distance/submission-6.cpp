class Solution {
public:
    int minDistance(string word1, string word2) {
        const int l1 = word1.size();
        const int l2 = word2.size();

        std::vector<std::vector<int>> dp(l1 + 1,
            std::vector<int>(l2 + 1, 200));
        std::iota(dp[l1].rbegin(), dp[l1].rend(), 0);
        for (int i = l1; i >= 0; --i) dp[i][l2] = l1 - i;

        for (int i = l1 - 1; i >= 0; --i) {
            for (int j = l2 - 1; j >= 0; --j) {
                int cur = 1 + std::min({ dp[i + 1][j], dp[i][j + 1], dp[i + 1][j + 1] });
                if (word1[i] == word2[j]) {
                    cur = std::min(cur, dp[i + 1][j + 1]);
                }
                dp[i][j] = cur;
            }
        }

        return dp[0][0];
    }
};
