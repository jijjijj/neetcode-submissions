class Solution {
public:
    bool isPathCrossing(string path) {
        std::unordered_set<uint64_t> mp;

        int x = 0;
        int y = 0;
        
        mp.emplace(0);

        std::unordered_map<char, std::pair<int, int>> dirs = {
            { 'N', { 0, 1 } },
            { 'W', { -1, 0 } },
            { 'E', { 1, 0 } },
            { 'S', { 0, -1 } }
        };

        for (const char c : path) {
            const auto [dx, dy] = dirs[c];

            x += dx;
            y += dy;

            const uint64_t h = hash(x, y);

            if (mp.contains(h)) return true;

            mp.emplace(h);
        }

        return false;
    }

private:
    uint64_t hash(uint64_t x, uint64_t y) {
        return (x << 32) | y;
    }
};