
class Solution {
public:

    int solve(vector<int>& prices, int i, int canbuy,
              vector<vector<int>>& dp) {

        // Base case
        if (i >= prices.size()) {
            return 0;
        }

        // Already calculated
        if (dp[i][canbuy] != -1) {
            return dp[i][canbuy];
        }

        if (canbuy) {

            // Choice 1: Buy
            int buy = -prices[i] +
                      solve(prices, i+1, 0, dp);

            // Choice 2: Skip
            int skip = solve(prices, i+1, 1, dp);

            dp[i][canbuy] = max(buy, skip);
        }

        else {

            // Choice 1: Sell (cooldown)
            int sell = prices[i] +
                       solve(prices, i+2, 1, dp);

            // Choice 2: Hold
            int hold = solve(prices, i+1, 0, dp);

            dp[i][canbuy] = max(sell, hold);
        }

        return dp[i][canbuy];
    }

    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        vector<vector<int>> dp(n, vector<int>(2, -1));

        return solve(prices, 0, 1, dp);
    }
};
