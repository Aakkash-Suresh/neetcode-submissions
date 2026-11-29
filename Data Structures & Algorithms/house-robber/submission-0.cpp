class Solution {
public:
    int rob(vector<int>& nums) {
        // 2,9,8,3,6
        // 2 9 10 12 16
        int secondLast = 0, res = 0;
        int last = 0;
        for (int i=0;i<nums.size();i++) {
            res = max(nums[i] + secondLast, last);
            secondLast = last;
            last = res;
        }
        return res;
    }
};
