class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int n = tokens.size();
        for (int i = 0; i < n; i++) {
            if (tokens[i] == "+") {
                int a = st.top();
                st.pop();
                int b = st.top();
                st.pop();
                int num = a + b;
                st.push(num);
            } else if (tokens[i] == "-") {
                int a = st.top();
                st.pop();
                int b = st.top();
                st.pop();
                int num = b - a;
                st.push(num);
            } else if (tokens[i] == "*") {
                int a = st.top();
                st.pop();
                int b = st.top();
                st.pop();
                int num = a * b;
                st.push(num);
            } else if (tokens[i] == "/") {
                int a = st.top();
                st.pop();
                int b = st.top();
                st.pop();
                int num = b /a;
                st.push(num);
            } else {
                string a = tokens[i];
                int b = stoi(a);
                st.push(b);
            }
        }
        int a = st.top();
        return a;
        
    }
};
