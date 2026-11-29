class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> tmp;
        priority_queue<pair<int, int>> pq;
        for(int i=0;i<nums.size();i++) {
            tmp[nums[i]]++;
        }
        for (auto [k,v]: tmp) {
            pq.push({v,k});
        }
        vector<int> result;
        while (k!=0) {
            k--;
            auto [val,key] = pq.top();
            result.push_back(key);
            pq.pop();
        }
        return result;
    }
};
