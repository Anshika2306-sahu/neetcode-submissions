class MinStack {
    vector<pair<int, int>> st; // {value, min_so_far}
public:
    void push(int val) {
        int curMin = st.empty() ? val : min(val, st.back().second);
        st.push_back({val, curMin});
    }

    void pop() {
        st.pop_back();
    }

    int top() {
        return st.back().first;
    }

    int getMin() {
        return st.back().second;
    }
};