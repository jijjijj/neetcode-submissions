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
        std::vector<std::pair<int, int>> dist(n, std::pair{
            cInf, cInf }); // cnt, price
        while (!q.empty()) {
            const auto [price, cnt, v] = q.top();
            q.pop();

            if (v == dst) continue;
            // if (dist[v].second < price) continue;

            for (const auto [to, cost] : e[v]) {
                if (to != dst && cnt == k) continue;
                if (price + cost < dist[to].second || cnt + 1 < dist[to].first) {
                    dist[to].second = std::min(price + cost, dist[to].second);
                    dist[to].first = cnt + 1;
                    q.push({ price + cost, cnt + 1, to });
                }
            }
        }

        if (dist[dst].second == cInf) return -1;

        return dist[dst].second;
    }
};
