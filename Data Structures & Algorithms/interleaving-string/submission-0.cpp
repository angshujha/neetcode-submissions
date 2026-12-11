
class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {

        int n = s1.size();
        int m = s2.size();

        // Length check
        if (n + m != s3.size()) {
            return false;
        }

        // DP table
        vector<vector<bool>> dp(n + 1,
                                vector<bool>(m + 1, false));

        // Base case
        dp[0][0] = true;

        // Initialize first column
        for (int i = 1; i <= n; i++) {
            dp[i][0] = dp[i-1][0] &&
                       (s1[i-1] == s3[i-1]);
        }

        // Initialize first row
        for (int j = 1; j <= m; j++) {
            dp[0][j] = dp[0][j-1] &&
                       (s2[j-1] == s3[j-1]);
        }

        // Main DP logic
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {

                // Choice 1: Take character from s1
                if (s1[i-1] == s3[i+j-1]) {
                    dp[i][j] = dp[i][j] || dp[i-1][j];
                }

                // Choice 2: Take character from s2
                if (s2[j-1] == s3[i+j-1]) {
                    dp[i][j] = dp[i][j] || dp[i][j-1];
                }
            }
        }

        return dp[n][m];
    }
};
