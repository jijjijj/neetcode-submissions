class Solution {
public:
    int numDistinct(string s, string t) {
        const int l1 = s.size();
        const int l2 = t.size();

        std::vector<int> dp(l2 + 1);
        dp[l2] = 1;

        for (int i = l1 - 1; i >= 0; --i) {
            int prev = dp.back();
            for (int j = l2 - 1; j >= 0; --j) {
                const int tmp = dp[j];
                int res = dp[j];
                if (t[j] == s[i]) {
                    res += prev;
                }
                dp[j] = res;
                prev = tmp;
            }
        }

        return dp[0];
    }
};
