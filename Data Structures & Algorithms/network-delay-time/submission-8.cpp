class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        const int cInf = std::numeric_limits<int>::max();

        std::vector<std::vector<int>> dist(n,
            std::vector<int>(n, cInf));

        for (const auto& edge : times) {
            const int a = edge[0] - 1;
            const int b = edge[1] - 1;

            dist[a][b] = edge[2];
            dist[a][a] = 0;
            dist[b][b] = 0;
        }

        for (int k = 0; k < n; ++k) {
            for (int i = 0; i < n; ++i) {
                for (int j = 0; j < n; ++j) {
                    if (dist[i][k] != cInf && dist[k][j] != cInf) {
                        dist[i][j] = std::min(dist[i][j],
                            dist[i][k] + dist[k][j]);
                    }
                }
            }
        }

        const int min = *std::max_element(dist[k - 1].begin(), dist[k - 1].end());
        return min == cInf ? -1 : min;
    }
};
