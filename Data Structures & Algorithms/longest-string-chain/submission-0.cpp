class Solution {
public:
    int longestStrChain(vector<string>& words) {
        std::unordered_set<std::string> mp(words.begin(), words.end());

        std::unordered_map<std::string,
            std::vector<std::string>> e;

        for (const auto& word : words) {
            for (int i = 0; i < word.size(); ++i) {
                const std::string copy = word.substr(0, i) + word.substr(i + 1);

                if (mp.contains(copy)) {
                    e[copy].emplace_back(word);
                }
            }
        }

        std::queue<std::string> q;

        int mn = std::numeric_limits<int>::max();

        for (const auto& s : words) mn = std::min(static_cast<int>(s.size()), mn); 
        for (const auto& s : words) {
            if (s.size() == mn) q.push(s);
        }

        int mx = 0;

        while (!q.empty()) {
            for (int i = q.size(); i > 0; --i) {
                const std::string v = q.front();
                q.pop();

                for (const auto& to : e[v]) {
                    q.push(to);
                }
            }
            ++mx;
        }

        return mx;
    }
};
