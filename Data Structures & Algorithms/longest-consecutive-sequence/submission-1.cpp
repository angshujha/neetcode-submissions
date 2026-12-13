class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> m;

        for(int x : nums) {
            m[x] = 1;
        }

        int maxans = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(m.find(nums[i] - 1) == m.end()) {

                int ans = 1;
                int x = nums[i] + 1;

                while(m.find(x) != m.end()) {
                    ans++;
                    x++;
                }

                maxans = max(maxans, ans);
            }
        }

        return maxans;
    }
};