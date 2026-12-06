class Solution {
public:
    bool checkValidString(string s) {
        std::stack<int> left;
        std::stack<int> asterisk;

        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == '(') {
                left.push(i);
            } else if (s[i] == '*') {
                asterisk.push(i);
            } else {
                if (!left.empty()) {
                    left.pop();
                } else if (!asterisk.empty()) {
                    asterisk.pop();
                } else return false;
            }
        }

        while (!left.empty() && !asterisk.empty()) {
            if (left.top() > asterisk.top()) return false;

            left.pop();
            asterisk.pop();
        }

        return left.empty();
    }
};
