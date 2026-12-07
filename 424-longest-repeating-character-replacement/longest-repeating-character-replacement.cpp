class Solution {
public:
    int possible(unordered_map<char,int>&map , int wd_sz){
        int len = 0;
        for(auto &it : map){
            len = max(len , it.second);
        }
        return wd_sz-len;
    }
    int characterReplacement(string s, int k) {
        int size = s.size();
        unordered_map<char,int>map;
        int low = 0;
        int ans = INT_MIN;
        for(int high=0;high<size;high++){
            map[s[high]]++;
            if(map.size()>1){
                int len = possible(map ,high-low+1);
                if(len<=k){
                    ans = max(ans , high-low+1);
                }else{
                    map[s[low]]--;
                    if(map[s[low]]==0){
                        map.erase(s[low]);
                    }
                    low++;
                }
            }else{
                ans = max(ans , high-low+1);
            }
        }
        return ans;
    }
};