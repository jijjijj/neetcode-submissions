class Solution {
public:
    int uniquePaths(int k, int n) {
        unsigned long long res = 1;

        n = n + k - 2;
        k = k - 1;
        for (int i = 1; i <= k; ++i) {
            res *= (n - k + i);
            res /= i;
        }

        return res;
    }
};
