class Solution {
public:
    double maxProbability(int n,
        vector<vector<int>>& edges,
        vector<double>& succProb,
        int start_node, int end_node) {
        // std::vector<std::vector<std::pair<int, double>>> e(n);

        const int edges_count = edges.size();
        // for (int i = 0; i < edges_count; ++i) {
        //     const auto& edge = edges[i];

        //     e[edge[0]].emplace_back(edge[1], succProb[i]);
        //     e[edge[1]].emplace_back(edge[0], succProb[i]);
        // }

        std::vector<double> dist(n);
        dist[start_node] = 1.0;
        
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < edges.size(); ++j) {
                const int a = edges[j][0];
                const int b = edges[j][1];
                const double p = succProb[j];

                double new_a = dist[a];
                double new_b = dist[b];

                if (dist[a] * p > dist[b]) {
                    // std::cout << a << " to " << b << std::endl;
                    dist[b] = dist[a] * p;
                }

                if (dist[b] * p > dist[a]) {
                    // std::cout << b << " to " << a << std::endl;
                    dist[a] = dist[b] * p;
                }
                // dist[a] = new_a;
                // dist[b] = new_b;
            }
        }

        return dist[end_node];
    }
};