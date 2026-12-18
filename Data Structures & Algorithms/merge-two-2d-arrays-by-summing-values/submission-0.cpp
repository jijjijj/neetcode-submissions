class Solution {
public:
    vector<vector<int>> mergeArrays(
        vector<vector<int>>& nums1,
        vector<vector<int>>& nums2) {
        const int n = nums1.size();
        const int m = nums2.size();

        int i = 0;
        int j = 0;

        std::vector<std::vector<int>> res;
        while (i < n && j < m) {
            const int a = nums1[i][0];
            const int b = nums2[j][0];
            if (a < b) {
                res.emplace_back(nums1[i++]);
            } else if (a == b) {
                res.emplace_back(std::vector{ a,
                    nums1[i++][1] + nums2[j++][1] });
            } else {
                res.emplace_back(nums2[j++]);
            }
        }

        std::copy(nums1.begin() + i, nums1.end(),
            std::back_inserter(res));
        std::copy(nums2.begin() + j, nums2.end(),
            std::back_inserter(res));

        return res;
    }
};
