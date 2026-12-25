class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> s;
        s.push(-1);
        s.push(0);
        int mx = 0;
        heights.push_back(-1);

        for (int i = 1; i < heights.size(); i++) {
            while(!s.empty() && i < heights.size() &&
            s.top() >= 0 && heights[i] >= heights[s.top()]) {
                s.push(i++);
            }
            if (!s.empty()) {
                int idx = s.top();
                while (!s.empty() && idx >= 0 && heights[idx] > heights[i]) {
                    s.pop();
                    mx = max(mx, heights[idx]*(i - s.top() - 1)); // 2
                    idx = s.top();
                }
                s.push(i);
            }
        }
        return mx;
    }
};