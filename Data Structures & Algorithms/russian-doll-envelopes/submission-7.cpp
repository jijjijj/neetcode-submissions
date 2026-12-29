class SegmentTree {
public:
    explicit SegmentTree(int n) {
        while (n & (n - 1)) ++n;

        this->n = n;
        data.resize(2 * n + 1);
    }

    // [l, r)
    int query(int l, int r) {
        if (r <= l) return 0;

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
                ++l;
            }

            r >>= 1;
            l >>= 1;
        }

        return mx;
    }

    void update(int l, int v) {
        l += n;
        data[l] = v;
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
        
        std::vector<int> to_sort;
        to_sort.reserve(envelopes.size());
        for (const auto& vec : envelopes)
            to_sort.emplace_back(vec[1]);
        std::ranges::sort(to_sort);
        to_sort.erase(std::unique(to_sort.begin(), to_sort.end()), to_sort.end());

        std::vector<int> order;
        order.reserve(envelopes.size());
        for (const auto& val : envelopes) {
            const int index = std::lower_bound(to_sort.begin(), to_sort.end(), val[1]) -
                to_sort.begin();
            order.emplace_back(index);
        }
        
        SegmentTree seg(n);
        int res = 1;
        
        for (int i = 0; i < order.size(); ++i) {
            const int cur = seg.query(0, order[i]) + 1;
            seg.update(order[i], cur);
            res = std::max(res, cur);
        }

        return res;
    }
};