class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> map;
        for(int i=0;i<strs.size();i++) {
            string s = strs[i];
            string temp = s;
            sort(s.begin(),s.end());
            map[s].push_back(temp);
        }
        vector<vector<string>> res;
        for(auto it:map) {
            res.push_back(it.second);
        }
        return res;
    }
};
