class Solution {
public:
    int getSum(int a, int b) {
        int res = 0;

        int rem = 0;
        int i = 0;
        while (a || b || rem) {
            const int v1 = a & 1;
            const int v2 = b & 1;
            res |= (v1 ^ v2 ^ rem) << i++;
            rem = (v1 & v2) | (v1 & rem) | (v2 & rem);
            a >>= 1;
            b >>= 1;
        }

        return res;
    }
};
