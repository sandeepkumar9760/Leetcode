class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        unordered_map<int,int>map;
        bool zero = false;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) zero = true;
            map[nums[i]]++;
        }
        for(int i=1;i<=nums.size();i++){
            if(map.find(i)==map.end()){
                return i;
            }
        }
        if(nums.size()==1 && nums[0]!=1) return 1;
        if(zero){
            return nums.size();
        }else{
            return nums.size()+1;
        }
       
    }
};