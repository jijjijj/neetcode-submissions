class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        const int t = nums.size();

        int res = 0;
        int f = 0;
        int n = 0;

        int cur = 0;

        for (int i = 0; i < t; ++i) {
            cur += (nums[i] & 1);

            if (cur > k) {
                cur -= (nums[n++] & 1);
                f = n;
            }

            if (cur == k) {
                while (!(nums[n] & 1)) {
                    ++n;
                }
                res += (n - f + 1);
            }
        }

        return res;
    }
};
