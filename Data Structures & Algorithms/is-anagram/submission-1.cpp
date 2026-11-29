class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size()!=t.size()) {
            return false;
        }
        unordered_map<char,int> c1,c2;
        for (int i=0;i<s.size();i++) {
            c1[s[i]]++;
            c2[t[i]]++;
        }
        return c1==c2;
    }
};
