class Solution {
public:
    double maxProbability(int n,
        vector<vector<int>>& edges,
        vector<double>& succProb,
        int start_node, int end_node) {
        const int edges_count = edges.size();
        std::vector<std::vector<std::pair<int, double>>> e(n);

        for (int i = 0; i < edges_count; ++i) {
            const auto& edge = edges[i];

            e[edge[0]].emplace_back(edge[1], succProb[i]);
            e[edge[1]].emplace_back(edge[0], succProb[i]);
        }

        std::vector<double> dist(n);
        std::queue<int> q;
        q.push(start_node);
        dist[start_node] = 1.0;
        
        std::vector<bool> enq(n);

        while (!q.empty()) {
            const int v = q.front();
            q.pop();

            enq[v] = false;

            for (const auto [to, p] : e[v]) {
                if (p * dist[v] > dist[to]) {
                    dist[to] = p * dist[v];

                    if (!enq[to]) {
                        enq[to] = true;
                        q.push(to);
                    }
                }
            }
        }

        return dist[end_node];
    }
};