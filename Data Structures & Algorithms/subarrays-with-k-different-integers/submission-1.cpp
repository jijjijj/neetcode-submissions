class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int res = 0;
        int f = 0;
        int n = 0;

        std::unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); ++i) {
            ++mp[nums[i]];

            while (mp.size() > k) {
                if (!--mp[nums[n]]) mp.erase(nums[n]);
                ++n;
                f = n;
            }

            while (mp[nums[n]] > 1) {
                --mp[nums[n++]];
            }

            if (mp.size() == k) {
                res += 1 + (n - f);
            }
        }

        return res;
    }
};