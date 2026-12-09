class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size()-1;
        int best = 0;

        while(left < right) {
            int water_contain = (right-left) * min(heights[right],heights[left]);

            best = max(best,water_contain);

            //move towards shorter bar
            if(heights[left] < heights[right]) {
                left++;
            }
            else {
                right--;
            }
        }
        return best;
    }
};
