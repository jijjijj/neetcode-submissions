class Dsu {
public:
    explicit Dsu(int n) : _size(n, 1), _parent(n) {
        std::iota(_parent.begin(), _parent.end(), 0);
    }

    void make_union(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;
        if (_size[a] < _size[b]) std::swap(a, b);

        _parent[b] = a;
        _size[a] += _size[b];
    }

    int find(int v) {
        if (v == _parent[v]) return v;

        return _parent[v] = find(_parent[v]);
    }

    bool is_connect(int a, int b) {
        a = find(a);
        b = find(b);

        return a == b;
    }

private:
    std::vector<int> _parent;
    std::vector<int> _size;
};

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        const int n = grid.size();

        Dsu dsu(n * n);

        const std::vector<std::pair<int, int>> dirs = {
            { 1, 0 }, { 0, 1 }
        };

        std::vector<std::tuple<int, int, int>> e; // mx, encoded coordinates from and to
        for (int y = 0; y < n; ++y) {
            for (int x = 0; x < n; ++x) {
                for (const auto [dx, dy] : dirs) {
                    const int cx = x + dx;
                    const int cy = y + dy;

                    if (cx >= n || cy >= n) continue;

                    e.emplace_back(std::max(grid[y][x], grid[cy][cx]),
                        y * n + x, cy * n + cx);
                }
            }
        }

        std::ranges::sort(e);

        int mx = grid[0][0];
        for (const auto& [d, from, to] : e) {
            dsu.make_union(from, to);

            mx = std::max(mx, d);

            if (dsu.is_connect(0, n * n - 1)) break;
        }

        return mx;
    }
};
