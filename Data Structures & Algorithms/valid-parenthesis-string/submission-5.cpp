class Solution {
public:
    bool checkValidString(string s) {
        int minb = 0;
        int maxb = 0;

        for (const char c : s) {
            if (c == '(') {
                ++minb;
                ++maxb;
            } else if (c == ')') {
                --minb;
                --maxb;
            } else if (c == '*') {
                --minb;
                ++maxb;
            }

            if (maxb < 0) return false;
            if (minb < 0) minb = 0;
        }

        return minb <= 0 && maxb >= 0;
    }
};
