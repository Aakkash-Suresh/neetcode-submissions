class Solution {
public:
    int helper(vector<int> cost,vector<int> &dp, int index) {
        if (index>cost.size()) {
            return 0;
        }
        if (dp[index]!=INT_MAX) {
            return dp[index];
        }   
        int j1 = cost[index] + helper(cost,dp,index+1);
        int j2 = cost[index] + helper(cost,dp,index+2);
        return dp[index] = min(j1,j2);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> dp(cost.size()+1,INT_MAX);
        return min(helper(cost,dp,0),helper(cost,dp,1));
    }
};
