class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size() > s2.size()) return false;
        int size1 = s1.size();
        int size2 = s2.size();
        unordered_map<char,int>map1;
        for(int i=0;i<size1;i++){
            map1[s1[i]]++;
        }
        unordered_map<char,int>map2;
        for(int i=0;i<size1;i++){
            map2[s2[i]]++;
        }
        if(map1==map2) return true;
        int low = 0;
        for(int i=size1;i<size2;i++){
            map2[s2[i]]++;
            map2[s2[low]]--;
            if(map2[s2[low]]==0){
                map2.erase(s2[low]);
            }
            low++;
            if(map1==map2) return true;
        }
        return false;
    }
};