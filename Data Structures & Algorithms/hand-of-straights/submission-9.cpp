class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0) return false;

        std::unordered_map<int, int> mp;

        for (const int val : hand) ++mp[val];

        for (int val : hand) {
            int start = val;
            while (mp[val - 1]) --val;

            while (val <= start) {
                while (mp[val]) {
                    for (int i = val; i < val + groupSize; ++i) {
                        if (mp[i]) {
                            --mp[i];
                        } else {
                            return false;
                        }
                    }
                }
                ++val;
            }
        }

        return true;
    }
};
