class Solution {
public:
    int getSum(int a, int b) {
        int res = a;

        int rem = b;
        
        while (rem) {
            const int r = res & rem;
            res ^= rem;
            rem = (r << 1);
        }

        return res;
    }
};
