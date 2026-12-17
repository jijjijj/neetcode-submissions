class Dsu {
public:
    explicit Dsu(int n) : size(n, 1), parent(n), n{ n } {
        std::iota(parent.begin(), parent.end(), 0);
    }

    void make_union(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (size[a] < size[b]) std::swap(a, b);

        parent[b] = a;
        size[a] += size[b];
        --n;
    }

    bool connect(int a, int b) {
        a = find(a);
        b = find(b);

        return a == b;
    }

    int cnt() {
        return n;
    }

    int find(int v) {
        if (v == parent[v]) return v;

        return parent[v] = find(parent[v]);
    }

private:
    int n = 0;
    std::vector<int> size;
    std::vector<int> parent;
};

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        std::vector<std::tuple<int, int, int>> e; // cost, a, b

        for (int i = 0; i < points.size(); ++i) {
            for (int j = 0; j < points.size(); ++j) {
                if (i == j) continue;

                const int width = std::abs(points[i][0] - points[j][0]);
                const int height = std::abs(points[i][1] - points[j][1]);
                e.emplace_back(width + height, i, j);
            }
        }

        std::ranges::sort(e);

        Dsu dsu(points.size());
        int cost = 0;
        int i = 0;

        while (dsu.cnt() > 1) {
            const auto [c, a, b] = e[i++];

            if (dsu.connect(a, b)) continue;

            dsu.make_union(a, b);

            cost += c; 
        }

        return cost;
    }
};
