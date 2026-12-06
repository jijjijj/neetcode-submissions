class Solution {
public:
    bool checkValidString(string s) {
        const int n = s.size();

        std::vector<bool> dp2(n + 1);
        std::vector<bool> dp(n + 1);
        dp2[0] = true;

        for (int i = n - 1; i >= 0; --i) {

            for (int op = 0; op <= i; ++op) {
                bool res = false;
                if (s[i] == '*') {
                    res = dp2[op + 1];
                    if (op) res |= dp2[op - 1];
                    res |= dp2[op];
                } else if (s[i] == '(') {
                    res = dp2[op + 1];
                } else if (op) {
                    res = dp2[op - 1];
                }

                dp[op] = res;
            }
            
            std::swap(dp, dp2);
        }

        return dp2[0];
    }
};
