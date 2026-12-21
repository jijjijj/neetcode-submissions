class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int i = nums.size() - 1;

        while (i > 0 && nums[i - 1] >= nums[i]) --i;

        std::swap(nums[i], nums.back());

        if (i > 0) std::reverse(nums.begin() + i - 1, nums.end());
    }
};