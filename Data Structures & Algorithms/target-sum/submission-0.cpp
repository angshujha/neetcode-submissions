
class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {

        int n = nums.size();

        // Calculate total sum
        int sum = 0;
        for (int x : nums) {
            sum += x;
        }

        // Target cannot exceed total sum
        if (abs(target) > sum) return 0;

        // Offset to handle negative sums
        int offset = sum;

        // DP initialization
        vector<vector<int>> dp(
            n + 1,
            vector<int>(2 * sum + 1, 0)
        );

        // Base condition
        dp[0][offset] = 1;

        // Traversing rows
        for (int i = 1; i <= n; i++) {

            // Traversing all possible actual sums
            for (int j = -sum; j <= sum; j++) {

                // Addition case
                int add = j - nums[i - 1];

                if (add >= -sum && add <= sum) {
                    dp[i][j + offset] +=
                        dp[i - 1][add + offset];
                }

                // Subtraction case
                int sub = j + nums[i - 1];

                if (sub >= -sum && sub <= sum) {
                    dp[i][j + offset] +=
                        dp[i - 1][sub + offset];
                }
            }
        }

        // Return answer
        return dp[n][target + offset];
    }
};
