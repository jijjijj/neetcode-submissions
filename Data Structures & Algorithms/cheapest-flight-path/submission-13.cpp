#include <ranges>

class Solution {
public:
    int findCheapestPrice(int n,
        vector<vector<int>>& flights,
        int src, int dst, int k) {
        std::vector<std::vector<std::pair<int, int>>> e(n); // to, cost
        for (const auto& edge : flights) {
            e[edge[0]].emplace_back(edge[1], edge[2]);
        }

        std::priority_queue<std::tuple<int, int, int>, // price, cnt, v
            std::vector<std::tuple<int, int, int>>,
            std::greater<>> q;
        q.push({ 0, 0, src });

        const int cInf = std::numeric_limits<int>::max();
        std::vector<std::vector<int>> dist(n,
            std::vector<int>(k + 1, cInf)); // cnt, price
        dist[src][0] = 0;
        while (!q.empty()) {
            const auto [price, cnt, v] = q.top();
            q.pop();

            if (v == dst) return price;
            if (dist[v][cnt] < price) continue;

            for (const auto [to, cost] : e[v]) {
                const int nxt_cnt = to == dst ? cnt : cnt + 1;
                if (nxt_cnt > k) continue;
                if (price + cost < dist[to][nxt_cnt]) {
                    dist[to][nxt_cnt] = price + cost;
                    q.push({ price + cost, nxt_cnt, to });
                }
            }
        }

        const int mn = *std::ranges::min_element(dist[dst]);
        if (mn == cInf) return -1;

        return mn;
    }
};
