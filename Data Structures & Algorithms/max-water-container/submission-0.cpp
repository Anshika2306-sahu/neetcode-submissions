class Solution {
public:
    int maxArea(vector<int>& heights) {
        int st = 0;
        int end = heights.size() - 1;
        int maxi = INT_MIN;
        while(st < end){
            int width = end - st;
            int length = min(heights[st], heights[end]);
            int area = width * length;
            maxi = max(maxi, area);
            if(heights[st] > heights[end]){
                end--;
            }
            else if(heights[st] < heights[end]){
                st++;
            }
            else if (heights[st] == heights[end]){
                if(heights[st+1] >= heights[end-1])st++;
                else end--;
            }
        }
        return maxi;
    }
};
