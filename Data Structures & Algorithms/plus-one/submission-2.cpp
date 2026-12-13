class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        std::ranges::reverse(digits);

        int rem = 1;
        for (int i = 0; i < digits.size(); ++i) {
            digits[i] += rem;
            rem = digits[i] > 9;
            digits[i] %= 10;

            if (!rem) break;
        }

        if (rem) digits.emplace_back(1);

        std::ranges::reverse(digits);

        return digits;
    }
};
