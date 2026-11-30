class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        int mx = 0;
        int l = 0;

        std::deque<int> max;
        std::deque<int> min;

        for (int i = 0; i < nums.size(); ++i) {
            while (!max.empty() && (nums[max.front()] <= nums[i] ||
                max.front() < l)) {
                max.pop_front();
            }
            max.push_front(i);

            while (!min.empty() && (nums[min.front()] >= nums[i] ||
                min.front() < l)) {
                min.pop_front();
            }
            min.push_front(i);

            while (std::abs(nums[max.back()] -
                nums[min.back()]) > limit) {
                ++l;
                while (max.back() < l) max.pop_back();
                while (min.back() < l) min.pop_back();
            }

            mx = std::max(mx, i - l + 1);
        }

        return mx;
    }
};