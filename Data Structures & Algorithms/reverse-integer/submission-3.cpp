class Solution {
public:
    int reverse(int x) {
        int res = 0;

        while (x) {
            if (res > std::numeric_limits<int>::max() / 10) return 0;
            if (res < std::numeric_limits<int>::min() / 10) return 0;

            res *= 10;
            res += x % 10;
            x /= 10;
        }

        return res;
    }
};
