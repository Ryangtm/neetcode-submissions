class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        if (s[0] == ')' || s[0] == '}' || s[0] == ']') {
            return false;
        }
        int n = s.size();
        for (int i = 0; i < n; i++) {
            if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
                st.push(s[i]);
            } else {
                if (st.empty())
                    return false;
                if (st.top() == '(' && s[i] == ')' ||
                    st.top() == '{' && s[i] == '}' ||
                    st.top() == '[' && s[i] == ']') {
                    st.pop();
                } else
                    return false;
            }
        }
        return st.empty();
    }
};
