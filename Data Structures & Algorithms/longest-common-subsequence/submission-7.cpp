class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        const int l1 = text1.size();
        const int l2 = text2.size();

        std::vector<std::vector<int>> dp(l1 + 1,
            std::vector<int>(l2 + 1));
        
        for (int i = l1 - 1; i >= 0; --i) {
            for (int j = l2 - 1; j >= 0; --j) {
                if (text1[i] == text2[j]) {
                    dp[i][j] = dp[i + 1][j + 1] + 1;
                } else {
                    dp[i][j] = std::max(dp[i + 1][j], dp[i][j + 1]);
                }
            }
        }

        return dp[0][0];
    }
};
