class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        int mx = 0;
        int l = 0;

        int max_beg = 0;
        int min_beg = 0;
        int max_end = 0;
        int min_end = 0;

        std::vector<int> max;
        std::vector<int> min;

        for (int i = 0; i < nums.size(); ++i) {
            while (max_end > max_beg && nums[max[max_end - 1]] <= nums[i]) {
                --max_end;
            }
            max.resize(max_end + 1);
            max[max_end++] = i;

            while (min_end > min_beg && nums[min[min_end - 1]] >= nums[i]) {
                --min_end;
            }
            min.resize(min_end + 1);
            min[min_end++] = i;

            if (nums[max[max_beg]] - nums[min[min_beg]] > limit) {
                ++l;
                if (max[max_beg] < l) ++max_beg;
                if (min[min_beg] < l) ++min_beg;
            }

            mx = std::max(mx, i - l + 1);
        }

        return mx;
    }
};