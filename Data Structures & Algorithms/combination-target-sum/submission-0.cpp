
class Solution {
public:

    void solve(vector<int>& nums, int target, int i,
               vector<int>& ans,
               vector<vector<int>>& allans) {

        if(target == 0) {
            allans.push_back(ans);
            return;
        }

        if(i >= nums.size() || target < 0) {
            return;
        }

        // Include current element
        ans.push_back(nums[i]);
        solve(nums, target - nums[i], i, ans, allans);

        // Backtrack
        ans.pop_back();

        // Exclude current element
        solve(nums, target, i + 1, ans, allans);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {

        vector<int> ans;
        vector<vector<int>> allans;

        solve(nums, target, 0, ans, allans);

        return allans;
    }
};
