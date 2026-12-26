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

        std::queue<int> q;
        q.push(src);

        std::vector<bool> enq(n);

        int i = 0;
        while (!q.empty() && i <= k) {
            std::vector<int> copy = dist;
            for (int j = q.size(); j > 0; --j) {
                const int v = q.front();
                q.pop();

                enq[v] = false;

                for (const auto [cost, to] : e[v]) {
                    if (dist[v] != cInf &&
                        dist[v] + cost < copy[to]) {
                        copy[to] = dist[v] + cost;
                        if (!enq[to]) {
                            enq[to] = true;
                            q.push(to);
                        }
                    }
                }
            }
            dist = std::move(copy);
            ++i;
        }

        return dist[dst] == cInf ? -1 : dist[dst];
    }
};
