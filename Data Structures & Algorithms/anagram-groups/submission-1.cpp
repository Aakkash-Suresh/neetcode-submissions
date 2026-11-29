class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string,vector<string>> storage;
        for(int i=0;i<strs.size();i++) {
            string temp = strs[i];
            sort(temp.begin(),temp.end());
            storage[temp].push_back(strs[i]);
        }
        for (auto [key,val]: storage) {
            result.push_back(val);
        }
        return result;
    }
};
