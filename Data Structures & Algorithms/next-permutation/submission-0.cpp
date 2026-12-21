class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int i = nums.size() - 1;

        while (i > 0 && nums[i - 1] >= nums[i]) --i;

        if (i > 0) std::swap(nums[i - 1], nums.back());

        std::reverse(nums.begin() + i, nums.end());
    }
};