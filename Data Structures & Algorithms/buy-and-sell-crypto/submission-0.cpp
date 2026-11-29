class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = prices[0];
        int res = 0;
        for (int i=1;i<prices.size();i++) {
            int profit = prices[i] - buy;
            res = max(res, profit);
            buy = min(buy, prices[i]);
        }
        return res;
    }
};
