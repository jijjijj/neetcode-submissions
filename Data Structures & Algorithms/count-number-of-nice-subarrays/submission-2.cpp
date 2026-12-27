class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        const int t = nums.size();

        std::vector<int> mp(t + 1);
        mp[0] = 1;

        int res = 0;
        int cur = 0;

        for (int i = 0; i < t; ++i) {
            cur += (nums[i] & 1);

            if (cur >= k) {
                res += mp[cur - k];
            }

            ++mp[cur];
        }

        return res;
    }
};
