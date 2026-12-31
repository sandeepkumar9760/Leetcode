class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int crr_prod = nums[0];
        int min_prod = nums[0];
        int max_prod = nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]<0) swap(crr_prod , min_prod);
            min_prod = min(min_prod*nums[i] , nums[i]);
            crr_prod = max(crr_prod*nums[i] , nums[i]);
            max_prod = max(crr_prod, max_prod);
        }
        return max_prod;
    }
};