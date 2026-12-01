class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size()-1;
        int ans = 0;
        while(left<right){
            int crr_area = (right - left) * min(height[left],height[right]);
            ans = max(crr_area , ans);
            height[left] < height[right] ? left++ : right--;
        }
        return ans;
    }
};