class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>prefix_sum(nums.size(),1);
        for(int i=1;i<nums.size();i++){
            prefix_sum[i] = prefix_sum[i-1] * nums[i-1];
        }
        int suffix = 1;
        for(int i=nums.size()-1;i>=0;i--){
            prefix_sum[i] = prefix_sum[i] * suffix;
            suffix = suffix * nums[i];
        }
        return prefix_sum;
    }
};