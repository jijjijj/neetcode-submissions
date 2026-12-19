class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int res = 0;

        const int s = mat.size();

        for (int i = 0; i < s; ++i) {
            res += mat[i][i] + mat[i][s - i - 1];
        }

        if (s & 1) res -= mat[s / 2][s / 2];

        return res;
    }
};