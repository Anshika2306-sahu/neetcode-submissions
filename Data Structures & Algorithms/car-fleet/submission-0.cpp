class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> cars;
        cars.reserve(n);

        for (int i = 0; i < n; i++) {
            double t = static_cast<double>(target - position[i]) / speed[i];
            cars.push_back({position[i], t});
        }

        sort(cars.begin(), cars.end());

        stack<double> st;
        for (int i = n - 1; i >= 0; i--) {
            double t = cars[i].second;
            if (st.empty() || t > st.top()) {
                st.push(t);
            }
        }

        return static_cast<int>(st.size());
    }
};