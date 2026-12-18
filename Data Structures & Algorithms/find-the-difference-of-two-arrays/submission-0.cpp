class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        std::unordered_set<int> mp1(
            nums1.begin(), nums1.end());
        std::unordered_set<int> mp2(
            nums2.begin(), nums2.end());

        std::vector<std::vector<int>> res(2);

        for (const auto v : mp1) {
            if (!mp2.contains(v))
                res[0].emplace_back(v);
        }

        for (const auto v : mp2) {
            if (!mp1.contains(v))
                res[1].emplace_back(v);
        }

        return res;
    }
};