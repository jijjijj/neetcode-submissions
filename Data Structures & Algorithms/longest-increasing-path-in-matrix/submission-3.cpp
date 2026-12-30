class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        const int h = matrix.size();
        const int w = matrix[0].size();

        int res = 0;
        const int cInf = std::numeric_limits<int>::max();

        std::vector<std::vector<int>> dist(h,
            std::vector<int>(w, cInf));

        for (int y = 0; y < h; ++y) {
            for (int x = 0; x < w; ++x) {
                dfs(x, y, matrix, dist);
                res = std::max(dist[y][x], res);
            }
        }

        return res;
    }

private:
    int dfs(int x, int y, const vector<vector<int>>& matrix, vector<vector<int>>& dist) {
        if (dist[y][x] != std::numeric_limits<int>::max()) return dist[y][x];
        const int h = matrix.size();
        const int w = matrix[0].size();

        const std::vector<std::pair<int, int>> dirs = {
            { 1, 0 }, { -1, 0 }, { 0, 1 }, { 0, -1 }
        };

        int res = 1;
        for (const auto [dx, dy] : dirs) {
            const int nx = x + dx;
            const int ny = y + dy;

            if (nx < 0 || ny < 0 || nx >= w || ny >= h ||
                matrix[ny][nx] <= matrix[y][x]) continue;
            // if (dist[ny][nx] > d + 1) continue;

            res = std::max(res, dfs(nx, ny, matrix, dist) + 1);
        }
        return dist[y][x] = res;
    }
};
