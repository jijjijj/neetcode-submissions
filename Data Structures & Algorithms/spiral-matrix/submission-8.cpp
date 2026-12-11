class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        std::vector<int> res;
        const int w = matrix[0].size();
        const int h = matrix.size();

        std::vector<int> size{ w, h };
        const std::vector<std::pair<int, int>> dir = {
            { 1, 0 }, { 0, 1 }, { -1, 0 }, { 0, -1 }
        };

        int d = 0;
        int x = -1;
        int y = 0;

        while (size[d % 2]) {
            for (int i = 0; i < size[d % 2]; ++i) {
                x += dir[d].first;
                y += dir[d].second;

                res.emplace_back(matrix[y][x]);
            }

            --size[(d + 1) % 2];
            d = (d + 1) % 4;
        }

        return res;
    }
};
