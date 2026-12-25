class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atmost(nums, k) - atmost(nums, k - 1);
    }

private:
    int atmost(const std::vector<int>& nums, int k) {
        int l = 0;
        int res = 0;

        const int n = nums.size();
        std::unordered_map<int, int> mp;

        for (int i = 0; i < n; ++i) {
            ++mp[nums[i]];

            while (mp.size() > k) {
                const int out = nums[l++];
                if (!--mp[out]) mp.erase(out);
            }

            res += 1 + (i - l);
        }

        return res;
    }
};