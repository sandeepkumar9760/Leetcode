class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        if(p.size()>s.size()) return {};
        vector<int>ans;
        vector<int>map1(128,0);
        for(int i=0;i<p.size();i++){
            map1[p[i]-'a']++;
        }
        vector<int>map2(128,0);
        for(int i=0;i<p.size();i++){
            map2[s[i]-'a']++;
        }
        if(map1==map2){
            ans.push_back(0);
        }
        int low = 0;
        for(int i=p.size();i<s.size();i++){
            map2[s[i]-'a']++;
            map2[s[low]-'a']--;
            low++;
            if(map1==map2){
                ans.push_back(low);
            }
        }
        return ans;
    }
};