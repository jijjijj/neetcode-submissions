class Solution {
public:
    double maxProbability(int n,
        vector<vector<int>>& edges,
        vector<double>& succProb,
        int start_node, int end_node) {
        std::vector<std::vector<std::pair<int, double>>> e(n);

        for (int i = 0; i < edges.size(); ++i) {
            const auto& edge = edges[i];

            e[edge[0]].emplace_back(edge[1], succProb[i]);
            e[edge[1]].emplace_back(edge[0], succProb[i]);
        }

        std::priority_queue<std::pair<double, int>> q;
        q.push({ 1.0, start_node });

        std::vector<double> dist(n);

        while (!q.empty()) {
            const auto [p, v] = q.top();
            q.pop();

            if (dist[v] > p) continue;

            for (const auto [to, w] : e[v]) {
                if (w * p > dist[to]) {
                    dist[to] = w * p;

                    q.push({ dist[to], to });
                }
            }
        }

        return dist[end_node];
    }
};