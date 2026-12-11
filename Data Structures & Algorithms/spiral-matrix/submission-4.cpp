class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        std::vector<int> res;

        go(matrix, -1, 0, 1, 0, res,
            matrix[0].size(), matrix.size(), false);

        return res;
    }

private:
    void go(const std::vector<std::vector<int>>& matrix,
        int x, int y, int dx, int dy,
        std::vector<int>& res, int w, int h, bool inv) {
        if (!w) return;

        // std::cout << ">" << dx << " " << dy << std::endl;

        for (int i = 0; i < w; ++i) {
            x += dx;
            y += dy;
            // std::cout << x << " " << y << std::endl;
            res.emplace_back(matrix[y][x]);
        }

        go(matrix, x, y, -dy, dx, res, h - 1, w, !inv);
    }
};
