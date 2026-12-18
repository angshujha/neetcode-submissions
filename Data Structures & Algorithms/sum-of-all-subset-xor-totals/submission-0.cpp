class Solution {
public:

    int partition(vector<int>& nums, int ans, int n) {

        if(n < 0) {
            return ans;
        }

        int include = partition(nums, ans ^ nums[n], n-1);
        int exclude = partition(nums, ans, n-1);

        return include + exclude;
    }

    int subsetXORSum(vector<int>& nums) {
        int n = nums.size()-1;
        return partition(nums, 0, n);
    }
};