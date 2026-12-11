class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        std::vector<int> res;
        const int need = matrix[0].size() * matrix.size();
        int l = 0;
        int r = matrix[0].size() - 1;
        int t = 0;
        int b = matrix.size() - 1;

        while (res.size() < need) {
            for (int i = l; i <= r; ++i) {
                res.emplace_back(matrix[t][i]);
            }
            ++t;
            for (int i = t; i <= b; ++i) {
                res.emplace_back(matrix[i][r]);
            }
            if (res.size() >= need) break;
            --r;
            for (int i = r; i >= l; --i) {
                res.emplace_back(matrix[b][i]);
            }
            --b;
            for (int i = b; i >= t; --i) {
                res.emplace_back(matrix[i][l]);
            }
            ++l;
        }

        return res;
    }
};
