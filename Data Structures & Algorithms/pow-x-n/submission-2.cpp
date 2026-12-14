class Solution {
public:
    double myPow(double x, int n) {
        if (n < 0) {
            n = -n;
            x = 1.0 / x;
        }
        
        double res = 1.0;
        
        while (n) {
            if (n & 1) {
                res *= x;
            }

            x *= x;

            n >>= 1;
        }

        return res;
    }
};
