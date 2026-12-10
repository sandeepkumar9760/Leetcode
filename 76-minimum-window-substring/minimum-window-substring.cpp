class Solution {
public:
    bool check(vector<int>&map1 , vector<int>&map2){
        for(int i=0;i<128;i++){
            if(map2[i]<map1[i]){
                return false;
            }
        }
        return true;
    }
    string minWindow(string s, string t) {
        if(t.size()>s.size()) return "";
        vector<int>map1(256,0);
        string ans = "";
        bool possible = false;
        for(int i=0;i<t.size();i++){
            map1[t[i]-'A']++;
        }
        int low = 0;
        vector<int>map2(256,0);
        int left = 0;
        int right = 0;
        int ans_len = INT_MAX;
        for(int i=0;i<s.size();i++){
            map2[s[i]-'A']++;
            while(check(map1,map2)){
                possible = true;
                int crr_len = i-low+1;
                if(crr_len<ans_len){
                    left = low;
                    right = i;
                    ans_len = crr_len;
                }
                map2[s[low]-'A']--;
                low++;
            }
        }
        if(possible){
            return s.substr(left , right-left+1);
        }else{
            return "";
        }

    }
};