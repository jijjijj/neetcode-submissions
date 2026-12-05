class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        const int cInf = std::numeric_limits<int>::max();

        std::vector<int> dist(n, cInf);
        dist[k - 1] = 0;

        // std::sort(times.begin(), times.end(),
        //     [](const auto& a, const auto& b) {
        //         return a[2] < b[2];
        //     });

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < times.size(); ++j) {
                const int a = times[j][0] - 1;
                const int b = times[j][1] - 1;

                if (dist[a] == cInf) continue;

                if (dist[a] + times[j][2] < dist[b]) {
                    dist[b] = dist[a] + times[j][2];
                }
            }
        }

        const int max = *std::max_element(dist.begin(), dist.end());
        return max == cInf ? -1 : max;
    }
};
