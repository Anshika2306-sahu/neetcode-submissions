class Solution {
   public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> st;
        int n = temperatures.size();
        vector<int> ans(n, 0);
        for (int i = 0; i < n; i++) {
            if (st.empty()) {
                st.push({temperatures[i], i});
            } else {
                int tp = st.top().first;
                int ind = st.top().second;
                if (tp >= temperatures[i]) {
                    st.push({temperatures[i], i});
                } else {
                    while (tp < temperatures[i]) {
                        ans[ind] = i - ind;
                        st.pop();
                        if (!st.empty()) {
                            tp = st.top().first;
                            ind = st.top().second;
                        } else {
                            break;
                        }
                    }
                    st.push({temperatures[i], i});
                }
            }
        }
       
        return ans;
    }
};
