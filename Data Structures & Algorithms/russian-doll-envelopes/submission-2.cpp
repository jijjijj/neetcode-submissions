class SegmentTree {
public:
    explicit SegmentTree(int n) {
        while (n & (n - 1)) ++n;

        this->n = n;
        data.resize(2 * n + 1);
    }

    // [l, r)
    int query(int l, int r) {
        l += n;
        r += n;

        int mx = 0;

        while (l < r) {
            if (r & 1) {
                --r;
                mx = std::max(mx, data[r]);
            }

            if (l & 1) {
                mx = std::max(mx, data[l]);
                --l;
            }

            r >>= 1;
            l >>= 1;
        }

        return mx;
    }

    void update(int l, int v) {
        l += n;
        data[n] = v;
        l >>= 1;

        while (l) {
            data[l] = std::max(data[l << 1], data[(l << 1) | 1]);
            l >>= 1;
        }
    }

private:
    std::vector<int> data;
    int n{};
};

class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        const int n = envelopes.size();

        std::sort(envelopes.begin(), envelopes.end(),
            [](const auto& a, const auto& b) {
                return a[0] == b[0] ? a[1] > b[1] : a[0] < b[0];
            });

        std::vector<std::pair<int, int>> order; // val, ind
        for (int i = 0; i < n; ++i) {
            order.emplace_back(envelopes[i][1], i);
        }

        std::ranges::sort(order);
        order.erase(std::unique(order.begin(), order.end(), [](const auto& a, const auto& b) {
            return a.first == b.first;
        }), order.end());

        SegmentTree seg(n);
        int res = 1;

        for (int i = 0; i < order.size(); ++i) {
            const int cur = seg.query(0, order[i].second + 1) + 1;
            seg.update(order[i].second, cur);
            res = std::max(res, cur);
        }

        return res;
    }
};