class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>map;
        int prefix_sum = 0;
        map[0]=1;
        int ans = 0;
        for(int i=0;i<nums.size();i++){
            prefix_sum += nums[i];
            int want = prefix_sum-k;
            if(map.find(want)!=map.end()){
                ans += map[want];
            }
            map[prefix_sum]++;
        }
        return ans;
    }
};