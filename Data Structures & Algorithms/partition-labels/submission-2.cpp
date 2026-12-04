class Solution {
public:
    vector<int> partitionLabels(string s) {
        std::vector<int> mp(26);

        for (int i = 0; i < s.size(); ++i) {
            mp[s[i] - 'a'] = i;
        }

        std::vector<int> res;

        int mx = 0;
        int l = 0;
        for (int i = 0; i < s.size(); ++i) {
            mx = std::max(mx, mp[s[i] - 'a']);

            if (mx == i) {
                res.emplace_back(i - l + 1);
                l = i + 1;
            }
        }

        return res;
    }
};
