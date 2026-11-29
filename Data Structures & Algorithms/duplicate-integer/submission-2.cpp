class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,bool> maps;
        for (int i=0;i<nums.size();i++) {
            if (maps[nums[i]]) {
                return true;
            }
            maps[nums[i]] = true;
        }
        return false;
    }
};