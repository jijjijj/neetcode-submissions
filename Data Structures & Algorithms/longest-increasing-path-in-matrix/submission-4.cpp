class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        const int h = matrix.size();
        const int w = matrix[0].size();

        const std::vector<std::pair<int, int>> dirs = {
            { 1, 0 }, { -1, 0 }, { 0, 1 }, { 0, -1 }
        };

        std::vector<std::vector<int>> e(h * w);
        std::vector<int> indeg(h * w);

        for (int y = 0; y < h; ++y) {
            for (int x = 0; x < w; ++x) {
                for (const auto [dx, dy] : dirs) {
                    const int nx = dx + x;
                    const int ny = dy + y;

                    if (nx < 0 || ny < 0 || nx >= w || ny >= h ||
                        matrix[ny][nx] <= matrix[y][x]) continue;

                    e[y * w + x].emplace_back(ny * w + nx);
                    ++indeg[ny * w + nx];
                }
            }
        }

        std::queue<int> q;

        for (int i = 0; i < h * w; ++i) {
            if (!indeg[i]) q.push(i);
        }

        int res = 0;
        
        while (!q.empty()) {
            for (int i = q.size(); i > 0; --i) {
                const int v = q.front();
                q.pop();

                for (const auto to : e[v]) {
                    if (!--indeg[to]) q.push(to);
                }
            }
            ++res;
        }

        return res;
    }
};
