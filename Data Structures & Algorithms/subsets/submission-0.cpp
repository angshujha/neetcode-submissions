class Solution {
public:
    void allsubset(vector<int>& nums,int i,vector<int>& ans,vector<vector<int>>& allans){
        if(i>nums.size()-1){
            allans.push_back(ans);
            return;
        }
        ans.push_back(nums[i]);
        allsubset(nums,i+1,ans,allans);
        ans.pop_back();
        allsubset(nums,i+1,ans,allans);
        return;
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>ans;
        vector<vector<int>>allans;
        allsubset(nums,0,ans,allans);
        return allans;
    }
};
