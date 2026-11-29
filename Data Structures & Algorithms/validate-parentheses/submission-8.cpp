class Solution {
public:
    bool isValid(string s) {
        stack<int> st;
        unordered_map<char,char> map;
        map['('] = ')';
        map['['] = ']';
        map['{'] = '}';
        int count = 0;
        for(int i=0;i<s.size();i++) {
            if (s[i] == ')' || s[i]==']' || s[i]=='}') {
                if (st.size()!=0 && map[st.top()]==s[i]) {
                    st.pop();
                } else {
                    return false;
                }
            } else {
                st.push(s[i]);  
            }
        }
        return st.size()==0;
    }
};
