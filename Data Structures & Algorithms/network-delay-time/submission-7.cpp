class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        std::vector<std::vector<std::pair<int, int>>> e(n);

        for (const auto& edge : times) {
            const int a = edge[0] - 1;
            const int b = edge[1] - 1;
            e[a].push_back({ b, edge[2] });
        }

        std::priority_queue<std::pair<int, int>,
            std::vector<std::pair<int, int>>,
            std::greater<>> q;
        q.push({ 0, k - 1 });

        const int cInf = std::numeric_limits<int>::max();
        std::vector<int> dist(n,
            cInf);
        dist[k - 1] = 0;

        while (!q.empty()) {
            const auto [d, v] = q.top();
            q.pop();

            for (const auto [to, w] : e[v]) {
                if (d + w < dist[to]) {
                    dist[to] = d + w;
                    q.push({ dist[to], to });
                }
            }
        }

        const int max = *std::max_element(dist.begin(), dist.end());
        return max == cInf ? -1 : max;
    }
};
