class SegmentTree {
public:
    explicit SegmentTree(int n) {
        while (n & (n - 1)) ++n;

        data.resize(2 * n + 1, cInf);
        // lazy.resize(2 * n + 1, cInf);
        _n = n;
    }

    int query(int index) {
        index += _n;

        int res = cInf;
        while (index) {
            res = std::min(res, data[index]);
            index >>= 1;
        }

        return res;
    }

    void update(int l, int r, int val) {
        l += _n;
        r += _n;

        while (l < r) {
            if (l & 1) {
                data[l] = std::min(data[l], val);
                ++l;
            }

            if (r & 1) {
                --r;
                data[r] = std::min(data[r], val);
            }

            l >>= 1;
            r >>= 1;
        }
    }

private:
    const int cInf = std::numeric_limits<int>::max();
    std::vector<int> data;
    // std::vector<int> lazy;
    int _n{};
};

class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        const int cInf = std::numeric_limits<int>::max();

        std::vector<int> points;
        points.reserve(intervals.size() * 2 + queries.size());

        for (const auto& i : intervals) {
            points.emplace_back(i[0]);
            points.emplace_back(i[1]);
        }

        points.insert(points.end(), queries.begin(), queries.end());

        std::ranges::sort(points);
        points.erase(std::unique(points.begin(), points.end()), points.end());

        std::unordered_map<int, int> mp;
        for (const auto p : points) mp[p] = mp.size();

        std::vector<int> res(queries.size(), -1);

        SegmentTree tree(points.size());

        for (const auto& i : intervals) {
            const int start = i[0];
            const int end = i[1];

            tree.update(mp[start], mp[end] + 1, end - start + 1);
        }

        for (int i = 0; i < res.size(); ++i) {
            res[i] = tree.query(mp[queries[i]]);
            if (res[i] == cInf) res[i] = -1;
        }

        return res;
    }
};
