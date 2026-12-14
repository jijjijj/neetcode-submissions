class Solution {
public:
    double myPow(double x, int n) {
        long p = n;

        if (p < 0) {
            p = -p;
        }
        
        double res = pw(x, p);

        return n < 0 ? 1.0 / res : res;
    }

private:
    double pw(double x, long n) {
        if (n == 0) return 1.0;

        double res = pw(x, n >> 1);
        res *= res;

        return (n & 1) ? res * x : res;
    }
};