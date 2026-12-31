class Solution {
public:
    int minDistance(string word1, string word2) {
        const int l1 = word1.size();
        const int l2 = word2.size();

        if (l1 < l2) return minDistance(word2, word1);

        std::vector<int> dp(l2 + 1, 500);
        std::iota(dp.rbegin(), dp.rend(), 0);

        for (int i = l1 - 1; i >= 0; --i) {
            int prev = dp[l2];
            dp[l2] = l1 - i;
            for (int j = l2 - 1; j >= 0; --j) {
                const int tmp = dp[j];
                // int cur = 1 + std::min({ dp[i + 1][j], dp[i][j + 1], dp[i + 1][j + 1] });
                int cur = 1 + std::min({ dp[j], dp[j + 1], prev });
                if (word1[i] == word2[j]) {
                    cur = std::min(cur, prev);
                }
                dp[j] = cur;
                prev = tmp;
            }
        }

        return dp[0];
    }
};
