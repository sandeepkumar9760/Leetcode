class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>map;
        int low = 0;
        int ans = 0;
        for(int i=0;i<s.size();i++){
            map[s[i]]++;
            int crr_size = map.size();
            int actual_size = i-low+1;
            if(crr_size!=actual_size){
                while(map.find(s[i])!=map.end() && map[s[i]]>1){
                    map[s[low]]--;
                    if(map[s[low]]==0){
                        map.erase(s[low]);
                    }
                    low++;
                }
            }
            crr_size = map.size();
            ans = max(crr_size , ans);
            
        }
        return ans;
    }
};