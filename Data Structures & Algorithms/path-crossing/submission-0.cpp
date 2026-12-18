class Solution {
public:
    bool isPathCrossing(string path) {
        std::unordered_map<int,
            std::unordered_set<int>> mp;

        int x = 0;
        int y = 0;
        
        mp[0].emplace(0);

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

            if (mp.contains(x) && mp[x].contains(y)) return true;

            mp[x].emplace(y);
        }

        return false;
    }
};