class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int l = 0;
        int r = 0;

        while (r < nums.size() && nums[r] <= 0) ++r;

        l = r - 1;

        std::vector<int> res;
        res.reserve(nums.size());

        while (l >= 0 && r < nums.size()) {
            if (std::abs(nums[l]) > std::abs(nums[r])) {
                res.emplace_back(nums[r] * nums[r]);
                ++r;
            } else {
                res.emplace_back(nums[l] * nums[l]);
                --l;
            }
        }

        while (l >= 0) {
            res.emplace_back(nums[l] * nums[l]);
            --l;
        }

        while (r < nums.size()) {
            res.emplace_back(nums[r] * nums[r]);
            ++r;
        }

        return res;
    }
};