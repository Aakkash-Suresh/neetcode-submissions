class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> track;
        for(int i=0;i<nums.size();i++) {
            track.insert(nums[i]);
        }
        int res = 0;
        for (auto it: track) {
            int ele = it;
            if (track.find(ele-1)!=track.end()) {
                continue;
            }
            int count = 0;
            while (track.find(ele)!=track.end()) {
                ele++;
                count++;
            }
            res = max(res, count);
        }
        return res;
    }
};
