class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int i = nums.size() - 1;

        while (i > 0 && nums[i - 1] >= nums[i]) --i;

        std::reverse(nums.begin() + i, nums.end());

        if (i > 0) {
            int& nm1 = nums[i - 1];
            int t = -1;
            for (int j = i; j < nums.size(); ++j) {
                if (nums[j] > nm1 && (t == -1 || nums[j] - nm1 < nums[t] - nm1)) {
                    t = j;
                }
            }
            std::swap(nm1, nums[t]);
        }
    }
};