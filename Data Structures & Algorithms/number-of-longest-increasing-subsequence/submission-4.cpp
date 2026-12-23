class SegmentTree {
public:
    explicit SegmentTree(int n) {
        while (n & (n - 1)) {
            ++n;
        }

        _n = n + 1;
        _data.resize(2 * _n);
    }

    // [l, r)
    std::pair<int, int> query(int l, int r) {
        l += _n;
        r += _n;

        std::pair<int, int> mx = {0,1};

        while (l < r) {
            if (r & 1) {
                --r;
                if (_data[r].first > mx.first) {
                    mx = _data[r];
                } else if (_data[r].first == mx.first) {
                    mx.second += _data[r].second;
                }
            }

            if (l & 1) {
                if (_data[l].first > mx.first) {
                    mx = _data[l];
                } else if (_data[l].first == mx.first) {
                    mx.second += _data[l].second;
                }
                ++l;
            }

            l >>= 1;
            r >>= 1;
        }

        return mx;
    }

    void update(int l, int v, int c) {
        l += _n;
        _data[l].first = v;
        _data[l].second = c;
        l >>= 1;

        while (l) {
            const auto left = _data[(l << 1) | 1];
            const auto right = _data[(l << 1)];
            _data[l].first = std::max(left.first, right.first);
            _data[l].second = 0;
            _data[l].second += left.first == _data[l].first ? left.second : 0;
            _data[l].second += right.first == _data[l].first ? right.second : 0;
            l >>= 1;
        }
    }


private:
    int _n{};
    std::vector<std::pair<int, int>> _data;
};

class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        const int n = nums.size();

        std::vector<std::pair<int, int>> order;
        order.reserve(n);

        for (int i = 0; i < n; ++i) {
            order.emplace_back(nums[i], i);
        }

        std::sort(order.begin(), order.end(), 
            [](const auto& a, const auto& b) {
                return a.first == b.first
                    ? a.second > b.second
                    : a.first < b.first; });
 
        SegmentTree seg(n);

        int mx = 1;
        int c = 0;
        for (int i = 0; i < order.size(); ++i) {
            const auto [cur, cnt] = seg.query(0, order[i].second);
            seg.update(order[i].second, cur + 1, cnt);

            if (cur + 1 > mx) {
                mx = cur + 1;
                c = cnt;
            } else if (cur + 1 == mx) {
                c += cnt;
            }
        }
        return c;
    }
};
