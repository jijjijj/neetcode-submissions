class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int l1 = s1.size();
        int l2 = s2.size();
        const int l3 = s3.size();

        if (l3 != l1 + l2) return false;
        if (l1 < l2) {
            std::swap(s1, s2);
            std::swap(l1, l2);
        }

        std::vector<bool> dp(l2 + 1);
        dp[l2] = true;

        for (int i = l1; i >= 0; --i) {
            for (int j = l2; j >= 0; --j) {
                if (i == l1 && j == l2) continue;

                bool val = false;

                if (i < l1 && s1[i] == s3[i + j]) {
                    val |= dp[j];
                }

                if (j < l2 && s2[j] == s3[i + j]) {
                    val |= dp[j + 1];
                }

                dp[j] = val;
            }
        }

        return dp[0];
    }
};
