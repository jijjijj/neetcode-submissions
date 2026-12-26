class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        std::unordered_map<char, std::vector<char>> e;
        std::unordered_map<char, int> indeg;

        const int n = words.size();
        
        for (const auto& word : words) {
            for (const char c : word) {
                e[c];
                indeg[c];
            }
        }

        for (int i = 1; i < n; ++i) {
            const int size = std::min(words[i].size(), words[i - 1].size());

            int j = 0;
            for (; j < size; ++j) {
                const char prev = words[i - 1][j];
                const char cur = words[i][j];
                if (cur != prev) {
                    e[prev].emplace_back(cur);
                    ++indeg[cur];
                    break;
                }
            }

            if (words[i].size() == j && words[i - 1].size() > words[i].size()) return "";
        }

        int total = e.size();
        std::queue<char> q;

        for (const auto& [c, in] : indeg) {
            if (!in) q.push(c);
        }

        std::string res;
        while (!q.empty()) {
            const auto c = q.front();
            q.pop();

            res += c;
            --total;

            for (const auto& to : e[c]) {
                if (!indeg[to]) continue;
                if (!--indeg[to]) {
                    q.push(to);
                }
            }
        }

        if (total) res.clear();

        return res;
    }
};
