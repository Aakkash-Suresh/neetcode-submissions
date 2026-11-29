class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> present;
        for (int i=0;i<nums.size();i++) {
            int diff = target - nums[i];
            if (present.count(diff)) {
                return vector<int>{present[diff], i};
            } else {
                present[nums[i]] = i;
            }
        }
        return vector<int>{-1,-1};
    }
};