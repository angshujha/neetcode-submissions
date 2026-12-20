
class Solution {
public:
    void allsubset(vector<int>& nums, int i,
                   vector<int>& ans,
                   vector<vector<int>>& allans) {

        allans.push_back(ans);

        for(int j = i; j < nums.size(); j++) {

            // Skip duplicate elements at the same level
            if(j > i && nums[j] == nums[j-1]) {
                continue;
            }

            ans.push_back(nums[j]);

            allsubset(nums, j+1, ans, allans);

            ans.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<int> ans;
        vector<vector<int>> allans;

        allsubset(nums, 0, ans, allans);

        return allans;
    }
};
