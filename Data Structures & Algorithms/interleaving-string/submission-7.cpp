class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        const int l1 = s1.size();
        const int l2 = s2.size();
        const int l3 = s3.size();

        if (l3 != l1 + l2) return false;

        std::vector<std::vector<bool>> dp(l1 + 1,
            std::vector<bool>(l2 + 1));
        dp[l1][l2] = true;

        for (int i = l1; i >= 0; --i) {
            for (int j = l2; j >= 0; --j) {
                if (i == l1 && j == l2) continue;
                
                bool val = false;

                if (s1[i] == s3[i + j]) {
                    val |= dp[i + 1][j];
                }

                if (s2[j] == s3[i + j]) {
                    val |= dp[i][j + 1];
                }

                dp[i][j] = val;
            }
        }

        return dp[0][0];
    }
};
