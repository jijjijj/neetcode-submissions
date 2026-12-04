class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        std::vector<int> mp(1001);

        for (const int val : hand) ++mp[val];

        const int max = *std::max_element(hand.begin(), hand.end());
        int i = *std::min_element(hand.begin(), hand.end());

        while (i <= max) {
            if (!mp[i]) {
                ++i;
                continue;
            }

            for (int j = 0; j < groupSize; ++j) {
                if (mp[i + j]) {
                    --mp[i + j];
                } else {
                    return false;
                }
            }
        }

        return true;
    }
};
