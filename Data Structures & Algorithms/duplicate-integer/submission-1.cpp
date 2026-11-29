class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        bool present = false;
        for (int i=0;i<nums.size();i++) {
            int num = nums[i];
            for (int j=i+1;j<nums.size();j++){
                if (nums[j]==num) {
                    present = true;
                    break;
                }
            }
        }
        return present;
    }
};