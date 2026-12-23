class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size(), ans = 0;
        int left = 0, right = n-1;

        while(left < right){
            int h = min(height[left], height[right]);
            ans = max(ans, h * (right - left));

            while (left < right && height[left] <= h) left++;
            while (left < right && height[right] <= h) right--;
        }
        return ans;
    }
};