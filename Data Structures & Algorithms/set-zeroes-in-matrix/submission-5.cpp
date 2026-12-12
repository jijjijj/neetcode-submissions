class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        const int h = matrix.size();
        const int w = matrix[0].size();

        bool clean_1st_row = false;
        bool clean_1st_col = false;

        for (int y = 0; y < h; ++y) {
            for (int x = 0; x < w; ++x) {
                if (!matrix[y][x]) {
                    if (x && y) {
                        matrix[0][x] = 0;
                        matrix[y][0] = 0;
                    }

                    clean_1st_row |= !y;
                    clean_1st_col |= !x;
                }
            }
        }

        for (int y = 1; y < h; ++y) {
            if (matrix[y][0]) continue;

            std::fill(matrix[y].begin(), matrix[y].end(), 0);
        }

        for (int x = 1; x < w; ++x) {
            if (matrix[0][x]) continue;

            for (int y = 0; y < h; ++y) matrix[y][x] = 0;
        }

        if (clean_1st_row) std::fill(matrix[0].begin(), matrix[0].end(), 0);
        if (clean_1st_col) for (int y = 0; y < h; ++y) matrix[y][0] = 0;
    }
};
