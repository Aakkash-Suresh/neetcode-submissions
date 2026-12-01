class Solution {
public:
    bool isValid(string s) {
      if (s.size()%2!=0) {
        return false;
      }  
      stack<char> st;
      unordered_map<char,char> mapping;
      mapping['}'] = '{';
      mapping[']'] = '[';
      mapping[')'] = '(';
      for (int i=0;i<s.size();i++) {
        if (st.size()) { 
            char top = st.top();
            char mapp = mapping[s[i]];
            if (top==mapp) {
                st.pop();
                continue;
            } else {
                st.push(s[i]);
            } 
        } else {
                st.push(s[i]);
            }
      }
      while (st.size()) {
        char t1 = st.top();
        char mapp = mapping[1];
        if (st.size()==0) {
            return false;
        } else if (st.top()==mapp) {
            st.pop();
        } 
        return false;
      }
      return true;
    }
};
