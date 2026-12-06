class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        const int cInf = std::numeric_limits<int>::max();

        std::vector<std::vector<std::pair<int, int>>> e(n);

        for (const auto& edge : times) {
            e[edge[0] - 1].push_back({ edge[1] - 1, edge[2] });
        }

        std::vector<int> dist(n, cInf);
        dist[k - 1] = 0;

        std::queue<std::pair<int, int>> q;
        q.push({ k - 1, 0 });

        std::vector<bool> enq(n);
        // enq[k - 1] = true;

        while (!q.empty()) {
            const auto [v, d] = q.front();
            q.pop();

            if (dist[v] < d) continue;

            for (const auto [to, w] : e[v]) {
                if (w + d < dist[to]) {
                    dist[to] = w + d;
                    q.push({ to, w + d });
                }
            }
        }

        const int max = *std::max_element(dist.begin(), dist.end());
        return max == cInf ? -1 : max;
    }
};
