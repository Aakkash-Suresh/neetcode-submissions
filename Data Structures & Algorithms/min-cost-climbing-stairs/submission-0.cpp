class Solution {
public:
    int helper(vector<int> cost,int index) {
        if (index>cost.size()) {
            return 0;
        }
        int j1 = cost[index] + helper(cost,index+1);
        int j2 = cost[index] + helper(cost,index+2);
        return min(j1,j2);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        return min(helper(cost,0),helper(cost,1));
    }
};
