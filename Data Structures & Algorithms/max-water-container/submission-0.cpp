class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int i = 0, j = n - 1;
        int mx = 0;
        while (i < j) {
            int a = heights[i];
            int b = heights[j];
            mx = max(mx, (j - i) * min(a, b));
            if (a < b) {
                i++;
            } else {
                j--;
            }
        }
        return mx;
    }
};
