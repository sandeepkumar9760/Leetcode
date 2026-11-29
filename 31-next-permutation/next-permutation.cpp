class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot_index = -1;
        for(int i=nums.size()-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                pivot_index = i;
                break;
            }
        }
        if(pivot_index==-1){
            reverse(nums.begin(),nums.end());
        }else{
            for(int i=nums.size()-1;i>pivot_index;i--){
                if(nums[i]>nums[pivot_index]){
                    swap(nums[pivot_index],nums[i]);
                    break;
                }
            }
            reverse(nums.begin() + pivot_index+1 , nums.end());
        }
    }
};