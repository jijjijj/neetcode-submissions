class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atmost(nums, k) - atmost(nums, k - 1);
    }

private:
    int atmost(const std::vector<int>& nums, int k) {
        const int n = nums.size();

        int res = 0;
        int l = 0;

        int cur = 0;

        for (int i = 0; i < n; ++i) {
            cur += (nums[i] & 1);

            while (cur > k) {
                cur -= (nums[l++] & 1);
            }

            res += (i - l + 1); //?????
        }

        return res;
    }
};
