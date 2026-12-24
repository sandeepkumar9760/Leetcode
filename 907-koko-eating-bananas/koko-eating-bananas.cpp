class Solution {
public:
    long long possible(int mid , vector<int>&piles){
        long long crr_ans = 0;
        for(int i=0;i<piles.size();i++){
            int crr_pile = piles[i];
            crr_ans += (piles[i] + mid -1)/mid;
        }
        return crr_ans;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        long long start = 1;
        long long end = *max_element(piles.begin(),piles.end());
        long long ans = 0;
        while(start<=end){
            long long mid = start + (end-start)/2;
            long long crr_ans = possible(mid , piles);
            if(crr_ans<=h){
                ans = mid ; 
                end = mid-1;

            }else{
                start = mid+1;
            }
        }
        return ans;
    }
};