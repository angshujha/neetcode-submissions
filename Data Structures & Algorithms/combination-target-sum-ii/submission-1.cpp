
class Solution {
public:
    void solve(vector<int>& nums, int target, int i,
               vector<int>& ans,
               vector<vector<int>>& allans) {

        if(target == 0) {
            allans.push_back(ans);
            return;
        }

        if(target < 0) return;

        for(int j = i; j < nums.size(); j++) {

            // Skip duplicates at the same recursion level
            if(j > i && nums[j] == nums[j-1]) {
                continue;
            }

            if(nums[j] > target) break;

            ans.push_back(nums[j]);

            solve(nums, target - nums[j], j + 1, ans, allans);

            ans.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<int> ans;
        vector<vector<int>> allans;

        solve(candidates, target, 0, ans, allans);

        return allans;
    }
};
