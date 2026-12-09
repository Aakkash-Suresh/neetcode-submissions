class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0;
        int j= heights.size()-1;
        int res = 0;
        while (i<j) {
            int h = (j-i) * min(heights[i],heights[j]);
            res = max(res,h);
            if (heights[i]<heights[j]) {
                i++;
            }
            else if (heights[i] > heights[j]) {
                j--;
            } else {
                i++;
                j--;
            }
        }
        return res;
    }
};
