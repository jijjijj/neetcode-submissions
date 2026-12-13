#include <ranges>

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int rem = 1;
        for (int& i : digits | std::views::reverse) {
            i += rem;
            rem = i > 9;
            i %= 10;
        }

        if (rem) digits.insert(digits.begin(), 1);

        return digits;
    }
};
