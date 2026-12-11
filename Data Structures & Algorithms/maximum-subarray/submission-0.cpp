class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum =0;
        int min =INT_MIN;
        for(int elem : nums){
            if(min<elem){
                min=elem;
            }
        }
        int maxm = INT_MIN;
        for (int elem : nums){
            sum += elem;
            if(sum<0){
                sum=0;
            }
            maxm = max(sum,maxm);
        }
        if(maxm==0){
            maxm=min;
        }
        return maxm; 
        
    }
};
