class Solution {
public:
    int solve(vector<int> cost, vector<int>& memo, int index) {
        if (index >= cost.size()) {
            return 0;
        }
        if (memo[index]!=INT_MAX) {
            return memo[index];
        }
        int j1 = cost[index] + solve(cost, memo, index+1);
        int j2 = cost[index] + solve(cost, memo, index+2);
        return memo[index] = min(j1,j2);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> memo(cost.size()+1, INT_MAX);
        return min(solve(cost,memo,0),solve(cost,memo,1));
    }
};
