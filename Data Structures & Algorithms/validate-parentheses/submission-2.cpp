class Solution {
   public:
    bool isValid(string s) {
        int n = s.size();
        int i = 0;
        stack<char> st;
        while (i < n) {
            if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
                st.push(s[i]);
            } else if (s[i] == ')') {
                if (!st.empty()) {
                    char a = st.top();
                    st.pop();
                    if (a != '(') return false;
                } else {
                    return false;
                }
            } else if (s[i] == '}') {
                if (!st.empty()) {
                    char a = st.top();
                    st.pop();
                    if (a != '{') return false;
                } else {
                    return false;
                }
            } else if (s[i] == ']') {
                if (!st.empty()) {
                    char a = st.top();
                    st.pop();
                    if (a != '[') return false;
                } else {
                    return false;
                }
            }
            i++;
        }
        if (!st.empty()) return false;
        return true;
    }
};
