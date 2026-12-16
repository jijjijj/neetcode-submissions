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
            const int a = nums[l] * nums[l];
            const int b = nums[r] * nums[r];
            
            if (a > b) {
                res.emplace_back(b);
                ++r;
            } else {
                res.emplace_back(a);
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