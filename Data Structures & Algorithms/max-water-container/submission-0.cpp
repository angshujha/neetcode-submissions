class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0;
        int j=heights.size()-1;
        int maxm=0;
        int ans=0;
        int width;
        int length;
        while(i<j){
            width=j-i;
            length=min(heights[i],heights[j]);
            ans=width*length;
            maxm=max(ans,maxm);
            if(heights[i]<=heights[j]){
                i++;
            }else{
                j--;
            }

        }
        return maxm;
    }
};
