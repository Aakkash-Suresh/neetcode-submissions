class Solution {
public:
    int perform(int n1, int n2, const string& op) {
        if (op == "+") {
            return n1 + n2;
        } else if (op == "-") {
            return n1 - n2;
        } else if (op == "*") {
            return n1 * n2;
        } else if (op == "/") {
            return n1 / n2;
        }
        return -1;
    }

    int evalRPN(vector<string>& tokens) {
        stack<int> st; 
        unordered_map<string, bool> op = {
            {"+", true}, {"-", true}, {"*", true}, {"/", true}
        };

        for (int i = 0; i < tokens.size(); i++) {
            if (!op.count(tokens[i])) {
                st.push(stoi(tokens[i])); 
            } else {
                int e1 = st.top(); 
                st.pop();
                int e2 = st.top(); 
                st.pop();
                int res = perform(e2, e1, tokens[i]); 
                st.push(res);
            }
        }
        return st.top();
    }
};
