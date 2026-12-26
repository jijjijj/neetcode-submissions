#include <ranges>

class Solution {
public:
    int findCheapestPrice(int n,
        vector<vector<int>>& flights,
        int src, int dst, int k) {
        std::vector<std::vector<std::pair<int, int>>> e(n); // cost, from, to
        for (const auto& edge : flights) {
            e[edge[0]].emplace_back(edge[2], edge[1]);
        }

        const int cInf = std::numeric_limits<int>::max();
        std::vector<int> dist(n, cInf); // cnt, price
        dist[src] = 0;

        std::queue<std::pair<int, int>> q;
        q.push({ src, 0 });

        std::vector<bool> enq(n);

        while (!q.empty()) {
            const auto [v, cnt] = q.front();
            q.pop();

            enq[v] = false;

            if (cnt > k) continue;

            for (const auto [cost, to] : e[v]) {
                if (dist[v] != cInf &&
                    dist[v] + cost < dist[to]) {
                    dist[to] = dist[v] + cost;
                    if (!enq[to]) {
                        enq[to] = true;
                        q.push({ to, cnt + 1});
                    }
                }
            }
        }

        return dist[dst] == cInf ? -1 : dist[dst];
    }
};
