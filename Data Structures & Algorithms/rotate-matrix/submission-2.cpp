class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        for (int y = 0; y < matrix.size(); ++y) {
            for (int x = y; x < matrix[0].size(); ++x) {
                std::swap(matrix[y][x], matrix[x][y]);
            }
        }

        for (int y = 0; y < matrix.size(); ++y) {
            for (int x = 0; x < matrix[0].size() / 2; ++x) {
                std::swap(matrix[y][x], matrix[y][matrix[0].size() - x - 1]);
            }
        }
    }
};
