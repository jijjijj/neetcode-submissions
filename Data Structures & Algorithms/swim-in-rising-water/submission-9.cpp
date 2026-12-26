#include <ranges>

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        const int n = grid.size();

        int high = std::numeric_limits<int>::min();
        int low = std::numeric_limits<int>::max();

        for (int y = 0; y < n; ++y) {
            high = std::max(high,
                *std::ranges::max_element(grid[y]));
            low = std::min(low,
                *std::ranges::min_element(grid[y]));
        }

        int l = low;
        int r = high;

        while (l <= r) {
            const int mid = l + (r - l) / 2;

            std::vector<bool> vis(n * n);
            if (dfs(grid, mid, vis, 0, 0)) {
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return l;
    }

private:
    bool dfs(const vector<vector<int>>& grid, int limit,
        std::vector<bool>& vis, int x, int y) {
        const int n = grid.size();
        if (x < 0 || y < 0 || x >= n ||
            y >= n || vis[y * n + x] ||
            grid[y][x] > limit) return false;
        if (x == n - 1 && y == n - 1) return true;

        vis[y * n + x] = true;

        return dfs(grid, limit, vis, x + 1, y) ||
            dfs(grid, limit, vis, x, y + 1) ||
            dfs(grid, limit, vis, x - 1, y) ||
            dfs(grid, limit, vis, x, y - 1);
    }
};
