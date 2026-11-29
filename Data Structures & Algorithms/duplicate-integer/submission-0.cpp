class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int size = unordered_set<int>(nums.begin(),nums.end()).size();
        return size != nums.size();
    }
};
