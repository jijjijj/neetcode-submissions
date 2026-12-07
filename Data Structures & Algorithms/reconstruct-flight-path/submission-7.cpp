#include <ranges>

class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        std::unordered_map<std::string,
            std::vector<std::string>> e;
            
        for (const auto& edge : tickets) {
            e[edge[0]].emplace_back(edge[1]);
        }

        for (auto& [_, dests] : e) {
            std::ranges::sort(dests | std::views::reverse);
        }

        std::vector<std::string> path;

        std::stack<std::string> s;
        s.push("JFK");
        
        while (!s.empty()) {
            const auto& top = s.top();
            if (e[top].empty()) {
                path.emplace_back(top);
                s.pop();
            } else {
                s.push(e[top].back());
                e[top].pop_back();
            }
        }

        std::ranges::reverse(path);
        return path;
    }
};
