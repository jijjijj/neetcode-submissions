class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        const int n = grid.size();

        std::priority_queue<std::tuple<int, int, int>, // max so far, x, y
            std::vector<std::tuple<int, int, int>>,
            std::greater<>> q;
        q.push({ grid[0][0], 0, 0 });

        std::vector<int> dist(n * n, std::numeric_limits<int>::max());
        dist[0] = grid[0][0];

        const std::vector<std::pair<int, int>> dirs = {
            { 1, 0 }, { -1, 0 }, { 0, 1 }, { 0, -1 }
        };

        while (!q.empty()) {
            const auto [mx, x, y] = q.top();
            q.pop();

            if (mx > dist[y * n + x]) continue;
            if (x == n - 1 && y == n - 1) {
                return mx;
            }

            for (const auto [dx, dy] : dirs) {
                const int cx = x + dx;
                const int cy = y + dy;

                if (cx < 0 || cy < 0 || cx >= n || cy >= n) continue;

                const int ind = cy * n + cx;
                const int d = std::max(mx, grid[cy][cx]);
                if (d < dist[ind]) {
                    dist[ind] = d;
                    q.push({ d, cx, cy });
                }
            }
        }
        return -1;
    }
};
