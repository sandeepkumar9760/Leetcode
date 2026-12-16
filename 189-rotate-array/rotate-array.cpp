class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        reverse(nums.begin(),nums.end());
        while(k>nums.size() && nums.size()>1){
            k = k%nums.size();
        }
        if(nums.size()>1){
            reverse(nums.begin() , nums.begin()+k);
            reverse(nums.begin()+k , nums.end());
        }
        
    }
};