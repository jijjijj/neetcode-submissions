class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        const int n = envelopes.size();

        std::sort(envelopes.begin(), envelopes.end(),
            [](const auto& a, const auto& b) {
                return a[0] == b[0] ? a[1] > b[1] : a[0] < b[0];
            });

        std::vector<int> tails;

        for (int i = 0; i < n; ++i) {
            const int val = envelopes[i][1];
            const auto it = std::lower_bound(tails.begin(), tails.end(), val);
            
            if (it == tails.end()) {
                tails.emplace_back(val);
            } else {
                *it = val;
            }
        }

        return tails.size();
    }
};