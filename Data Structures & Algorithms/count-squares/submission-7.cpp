class CountSquares {
public:
    CountSquares() {}
    
    void add(vector<int> point) {
        ++mp[point[0]][point[1]];
    }
    
    int count(vector<int> point) {
        int res = 0;
        const int ox = point[0];
        const int y = point[1];

        if (!mp.contains(ox)) return 0;

        for (auto& [py, cnt] : mp[ox]) {
            const int w = std::abs(y - py);
            
            if (!w) continue;

            if (mp.contains(ox - w) && mp[ox - w].contains(y) &&
                mp[ox - w].contains(py)) {
                res += cnt * mp[ox - w][py] * mp[ox - w][y];
            }

            if (mp.contains(ox + w) && mp[ox + w].contains(y) &&
                mp[ox + w].contains(py)) {
                res += cnt * mp[ox + w][py] * mp[ox + w][y];
            }
        }

        return res;
    }

private:
    std::unordered_map<int,
        std::unordered_map<int, int>> mp; // x -> y -> cnt 
};
