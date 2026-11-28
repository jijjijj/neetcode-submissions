class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int ind = 0;
        int min = std::numeric_limits<int>::max();
        int cur = 0;

        for (int i = 0; i < gas.size(); ++i) {
            cur += gas[i] - cost[i];
            if (cur < min) {
                min = cur;
                ind = (i+1)%gas.size();
            }
        }

        if (std::accumulate(gas.begin(), gas.end(), 0) <
            std::accumulate(cost.begin(), cost.end(), 0)) return -1;

        return ind;
    }
};
