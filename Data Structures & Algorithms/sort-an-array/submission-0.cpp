class Solution {
public:
    void merge(vector<int>& nums,int left,int mid,int right){
        int i=left;
        int j=mid+1;
        vector<int>temp;
        while(i<=mid && j<=right){
            if(nums[i]<nums[j]){
                temp.push_back(nums[i]);
                i++;
            }
            else{
                temp.push_back(nums[j]);
                j++;
            }

        }
        while(i<=mid){
            temp.push_back(nums[i]);
            i++;
        }
        while(j<=right){
            temp.push_back(nums[j]);
            j++;
        }
        int k;
        for(k=0,i=left;k<temp.size()&&i<=right;k++,i++){
            nums[i]=temp[k];
        }
    }
    void mergesort(vector<int>& nums,int left,int right){
        if(left<right){
           int mid = left + (right - left) / 2;
            mergesort(nums,left,mid);
            mergesort(nums,mid+1,right);
            merge(nums,left,mid,right);
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        mergesort(nums,0,nums.size()-1);
        return nums;
    }
};