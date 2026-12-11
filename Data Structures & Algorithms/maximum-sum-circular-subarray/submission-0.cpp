
class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {

        int totalSum = 0;

        int currMax = 0;
        int maxSum = INT_MIN;

        int currMin = 0;
        int minSum = INT_MAX;

        for (int elem : nums) {

            totalSum += elem;

            // Normal Kadane's Algorithm
            currMax = max(elem, currMax + elem);
            maxSum = max(maxSum, currMax);

            // Minimum Subarray Kadane's Algorithm
            currMin = min(elem, currMin + elem);
            minSum = min(minSum, currMin);
        }

        // All elements are negative
        if (maxSum < 0) {
            return maxSum;
        }

        // Maximum circular subarray
        int circularSum = totalSum - minSum;

        return max(maxSum, circularSum);
    }
};
