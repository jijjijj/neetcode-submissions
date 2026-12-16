class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int l = 0;
        int r = nums.size() - 1;

        std::vector<int> res;
        res.reserve(nums.size());

        while (l <= r) {
            const int a = nums[l] * nums[l];
            const int b = nums[r] * nums[r];

            if (a < b) {
                res.emplace_back(b);
                --r;
            } else {
                res.emplace_back(a);
                ++l;
            }
        }

        std::ranges::reverse(res);

        return res;
    }
};