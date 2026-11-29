class Solution {
public:
    void helper(vector<int> nums, vector<int> &temp, vector<vector<int>> &res, int target, int index) {
        if (target==0) {
            res.push_back(temp);
            return;
        }
        if (index >= nums.size() || target < 0) {
            return;
        }

        temp.push_back(nums[index]);
        helper(nums, temp, res, target-nums[index], index);
        temp.pop_back();
        helper(nums,temp,res,target,index+1);
        return;
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> temp;
        helper(nums, temp, res, target,0);
        return res;
    }
};
