#include <ranges>

class Solution {
public:
    int findCheapestPrice(int n,
        vector<vector<int>>& flights,
        int src, int dst, int k) {
        std::vector<std::tuple<int, int, int>> e(n); // cost, from, to
        for (const auto& edge : flights) {
            e.emplace_back(edge[2], edge[0], edge[1]);
        }

        const int cInf = std::numeric_limits<int>::max();
        std::vector<int> dist(n, cInf); // cnt, price
        dist[src] = 0;

        for (int i = 0; i <= k; ++i) {
            auto copy = dist;
            for (const auto [cost, from, to] : e) {
                if (dist[from] != cInf && dist[from] + cost < copy[to]) {
                    copy[to] = dist[from] + cost;
                }
            }
            dist = std::move(copy);
        }

        return dist[dst] == cInf ? -1 : dist[dst];
    }
};
