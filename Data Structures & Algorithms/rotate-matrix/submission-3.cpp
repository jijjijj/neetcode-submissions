class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        std::ranges::reverse(matrix);
        
        for (int y = 0; y < matrix.size(); ++y) {
            for (int x = y; x < matrix[0].size(); ++x) {
                std::swap(matrix[y][x], matrix[x][y]);
            }
        }
    }
};
