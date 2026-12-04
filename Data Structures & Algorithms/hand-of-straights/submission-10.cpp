class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0) return false;

        std::unordered_map<int, int> mp;
        for (const int v : hand) ++mp[v];
        
        std::priority_queue<int,
            std::vector<int>,
            std::greater<>> q;

        for (const auto val : hand) q.push(val);

        while (!q.empty()) {
            if (!mp[q.top()]) {
                q.pop();
                continue;
            }

            const int top = q.top();
            while (mp[top]) {
                for (int i = top; i < top + groupSize; ++i) {
                    if (mp[i]) {
                        --mp[i];
                    } else if (q.top() == i) q.pop();
                    else return false;
                }
            }
        }

        return true;
    }
};
