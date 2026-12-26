class Solution {
public:
    int maxProfit(vector<int>& nums) {
        const int n = nums.size();

        int dp_buy_1 = 0;
        int dp_buy_2 = 0;
        int dp_hold_1 = 0;
        int dp_hold_2 = 0;

        // dp[i][0] - profit from day i to the end if we don't hold
        // dp[i][1] - profit from day i to the end if we hold

        for (int i = n - 1; i >= 0; --i) {
            const int new_dp_buy = std::max(-nums[i] + dp_hold_1, dp_buy_1);
            const int new_dp_hold = std::max(nums[i] + dp_buy_2, dp_hold_1);
            
            dp_buy_2 = dp_buy_1;
            dp_buy_1 = new_dp_buy;

            dp_hold_2 = dp_hold_1;
            dp_hold_1 = new_dp_hold;
        }

        return dp_buy_1;
    }
};
