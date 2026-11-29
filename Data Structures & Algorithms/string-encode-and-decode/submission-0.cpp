class Solution {
public:

    string encode(vector<string>& strs) {
        string result;
        for (auto str: strs) {
            result += to_string(str.size());
            result += ':';
            result += str;
        }
        return result;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int i = 0 ;
        while (i<s.size()) {
            int del = s.find(':',i);
            int length = stoull(s.substr(i, del-i));
            i = del + 1;
            result.push_back(s.substr(i,length));
            i += length;
        }
        return result;
    }
};
