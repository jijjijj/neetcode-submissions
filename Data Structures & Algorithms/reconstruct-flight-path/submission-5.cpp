class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        for (const auto& edge : tickets) {
            e[edge[0]].emplace(edge[1], ee++);
        }

        std::unordered_set<int> vis;

        dfs(vis, "JFK");

        std::ranges::reverse(path);
        return path;
    }

private:
    bool dfs(std::unordered_set<int>& vis, const std::string& v) {
        if (vis.size() == ee) {
            path.emplace_back(v);
            return true;
        }

        for (const auto& [to, edge] : e[v]) {
            if (vis.contains(edge)) continue;
            vis.emplace(edge);
            if (dfs(vis, to)) {
                path.emplace_back(v);
                return true;
            }
            vis.erase(edge);
        }
        return false;
    }

    int ee = 0;
    std::unordered_map<std::string,
        std::set<std::pair<std::string, int>>> e;
    std::vector<std::string> path;
};
