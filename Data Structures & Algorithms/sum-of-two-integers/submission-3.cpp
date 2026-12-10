class Solution {
public:
    int getSum(int a, int b) {
        int res = 0;

        int rem = 0;
        for (int i = 0; i < 32; ++i) {
            const int v1 = (a >> i) & 1;
            const int v2 = (b >> i) & 1;
            res |= (v1 ^ v2 ^ rem) << i;
            rem = (v1 & v2) | (v1 & rem) | (v2 & rem);
        }

        return res;
    }
};
