class Solution {
public:
    vector<vector<int>> mergeArrays(
        vector<vector<int>>& nums1,
        vector<vector<int>>& nums2) {
        std::unordered_map<int, int> mp;

        for (const auto& pair : nums1) {
            mp[pair[0]] += pair[1];
        }

        for (const auto& pair : nums2) {
            mp[pair[0]] += pair[1];
        }

        std::vector<std::vector<int>> res;
        for (int i = 1; i <= 1000; ++i) {
            if (!mp.contains(i)) continue;

            res.emplace_back(std::vector{ i, mp[i] });
        }
        return res;
    }
};
