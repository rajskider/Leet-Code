class Solution {
public:
    vector<int> nextSmaller(vector<int>& heights){
        int n = heights.size();
        vector<int> next(n, n);
        stack<int> st;
        for(int i = n - 1; i >= 0; i--){
            int curr = heights[i];
            while(!st.empty() && heights[st.top()] >= curr)
                st.pop();
            next[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return next;
    }

    vector<int> prevSmaller(vector<int>& heights){
        int n = heights.size();
        vector<int> prev(n, -1);
        stack<int> st;
        for(int i = 0; i < n; i++){
            int curr = heights[i];
            while(!st.empty() && heights[st.top()] >= curr)
                st.pop();
            prev[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return prev;
    }

    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> next = nextSmaller(heights);
        vector<int> prev = prevSmaller(heights);
        int mxarea = 0;
        for(int i = 0; i < n; i++){
            int height = heights[i];
            int width = next[i] - prev[i] - 1;
            mxarea = max(mxarea, height * width);
        }
        return mxarea;
    }
};