class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;
        int maxi = 0;

        for (int i = 0; i < n; i++) {
            while (!st.empty() &&
                   heights[st.top()] > heights[i]) {

                int h = heights[st.top()];
                st.pop();

                int width = st.empty() ? i : i - st.top() - 1;

                maxi = max(maxi, h * width);
            }

            st.push(i);
        }

        while (!st.empty()) {
            int h = heights[st.top()];
            st.pop();

            int width = st.empty() ? n : n - st.top() - 1;

            maxi = max(maxi, h * width);
        }

        return maxi;
    }
};
