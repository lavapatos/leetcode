class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        stack<int> s;
        vector<int> ans(prices.size(),0);
        s.push(-1);
        s.push(0);
        ans[0] = prices[0];
        for (int i = 1; i < prices.size(); i++) {
            if (s.top()>= 0 && prices[s.top()] < prices[i]) {s.push(i);}
            else {
                int idx = s.top();
                while (idx >= 0 && prices[i] <= prices[idx]) {
                    ans[idx] -= prices[i];
                    s.pop();
                    idx = s.top();
                }
                s.push(i);
            }
            ans[i] = prices[i];
        }
        return ans;
    }
};