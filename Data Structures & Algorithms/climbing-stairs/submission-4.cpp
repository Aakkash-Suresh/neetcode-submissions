class Solution {
public:
    int solve(int n, std::vector<int>& memo) {
        if (n == 0) return 1;
        if (n < 0) return 0;
        if (memo[n] != -1) return memo[n]; // Return cached result

        return memo[n] = solve(n - 1, memo) + solve(n - 2, memo);
    }

    int climbStairs(int n) {
        std::vector<int> memo(n + 1, -1);
        return solve(n, memo);
    }
};
