class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        const int h = matrix.size();
        const int w = matrix[0].size();

        int res = 0;

        for (int y = 0; y < h; ++y) {
            for (int x = 0; x < w; ++x) {
                res = std::max(res, dijkstra(x, y, matrix));
            }
        }

        return res;
    }

private:
    int dijkstra(int x, int y, const vector<vector<int>>& matrix) {
        const int h = matrix.size();
        const int w = matrix[0].size();

        std::vector<std::vector<int>> dist(h,
            std::vector<int>(w, 1));

        std::priority_queue<std::tuple<int, int, int>,
            std::vector<std::tuple<int, int, int>>,
            std::greater<>> q;

        q.push({ x, y, 1 });

        const std::vector<std::pair<int, int>> dirs = {
            { 1, 0 }, { -1, 0 }, { 0, 1 }, { 0, -1 }
        };

        int res = 1;
        while (!q.empty()) {
            const auto [cx, cy, d] = q.top();
            q.pop();

            res = std::max(res, d);
            if (d < dist[cy][cx]) continue;

            for (const auto [dx, dy] : dirs) {
                const int nx = cx + dx;
                const int ny = cy + dy;

                if (nx < 0 || ny < 0 || nx >= w || ny >= h ||
                    matrix[ny][nx] <= matrix[cy][cx]) continue;
                if (dist[ny][nx] > d + 1) continue;
                
                q.push({ nx, ny, d + 1 });
            }
        }
        return res;
    }
};
