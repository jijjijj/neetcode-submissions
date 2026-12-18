class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        std::ranges::sort(nums1);        
        std::ranges::sort(nums2);        

        return { diff(nums1, nums2), diff(nums2, nums1) };
    }

private:
    std::vector<int> diff(
        const std::vector<int>& nums1,
        const std::vector<int>& nums2) {

        int j = 0;
        const int n = nums1.size();
        const int m = nums2.size();

        std::vector<int> res;
        for (int i = 0; i < n; ++i) {
            if (i && nums1[i] == nums1[i - 1]) continue;

            while (j < m && nums2[j] < nums1[i]) ++j;

            if (j == m || nums1[i] != nums2[j]) res.emplace_back(nums1[i]);
        }
        return res;
    }
};