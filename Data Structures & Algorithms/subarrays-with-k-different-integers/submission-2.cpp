class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int res = 0;
        int cnt = 0;
        int l = 0;
        
        std::unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); ++i) {
            ++mp[nums[i]];

            if (mp.size() > k) {
                if (!--mp[nums[l]]) mp.erase(nums[l]);
                ++l;
                cnt = 0;
            }

            if (mp.size() == k) {
                while (mp[nums[l]] > 1) {
                    if (!--mp[nums[l]]) mp.erase(nums[l]);
                    ++l;
                    ++cnt;
                }
                res += 1 + cnt;
            }
        }

        return res;
    }
};