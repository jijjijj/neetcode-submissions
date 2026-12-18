class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        std::set<int> mp1(
            nums1.begin(), nums1.end());
        std::set<int> mp2(
            nums2.begin(), nums2.end());

        std::vector<std::vector<int>> res(2);

        std::set_difference(mp1.begin(), mp1.end(),
            mp2.begin(), mp2.end(),
            std::back_inserter(res[0]));
        std::set_difference(mp2.begin(), mp2.end(),
            mp1.begin(), mp1.end(),
            std::back_inserter(res[1]));

        return res;
    }
};