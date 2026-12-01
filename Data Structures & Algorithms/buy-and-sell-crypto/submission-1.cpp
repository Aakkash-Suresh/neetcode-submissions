class Solution {
public:
    int maxProfit(vector<int>& prices) {
        stack<int> st;
        int result = 0;
        st.push(prices[0]);
        for (int i=1;i<prices.size();i++) {
            if (prices[i] < st.top()) {
                st.pop();
                st.push(prices[i]);
            }
            else {
                result = max(result, prices[i]-st.top());
            }
        }
        return result;
    }
};
