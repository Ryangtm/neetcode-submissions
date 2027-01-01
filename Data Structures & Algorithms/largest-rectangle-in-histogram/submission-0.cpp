class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> nge(n,n),pge(n,-1);
        stack<int> st,sta;
        for(int i = 0;i<n;i++){
            while(!st.empty() && heights[st.top()] > heights[i]){
                nge[st.top()] = i;
                st.pop();
            }
            st.push(i);
        }
        for(int i = 0;i<n;i++){
            while(!sta.empty() && heights[sta.top()] > heights[i]){
                sta.pop();
            }
            if(!sta.empty()){
                pge[i] = sta.top();
            }
            sta.push(i);
        }

        int mx= 0;
        for(int i = 0;i<n;i++){
            mx = max(mx,heights[i]*(nge[i]-pge[i]-1));
        }
        return mx;

    }
};
