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

        for (auto& [x, mp2] : mp) {
            const int w = std::abs(point[0] - x);

            if (!mp2.contains(y) || !w) continue;



            if (mp2.contains(y - w) && mp.contains(ox) &&
                mp[ox].contains(y - w)) {
                res += mp2[y - w] * mp2[y] * mp[ox][y - w];
            }

            if (mp2.contains(y + w) && mp.contains(ox) &&
                mp[ox].contains(y + w)) {
                res += mp2[y + w] * mp2[y] * mp[ox][y + w];
            }
        }

        return res;
    }

private:
    std::unordered_map<int,
        std::unordered_map<int, int>> mp; // x -> y -> cnt 
};
