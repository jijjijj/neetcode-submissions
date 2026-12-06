class Solution {
public:
    bool checkValidString(string s) {
        const int n = s.size();
        std::vector<std::vector<bool>> dp(n + 1,
            std::vector<bool>(n + 1));
        dp[n][0] = true;

        for (int i = n - 1; i >= 0; --i) {
            for (int op = 0; op <= i; ++op) {
                bool res = false;
                if (s[i] == '*') {
                    res = dp[i + 1][op + 1];
                    if (op) res |= dp[i + 1][op - 1];
                    res |= dp[i + 1][op];
                } else if (s[i] == '(') {
                    res = dp[i + 1][op + 1];
                } else if (op) {
                    res = dp[i + 1][op - 1];
                }

                dp[i][op] = res;
            } 
        }

        return dp[0][0];
    }
};
