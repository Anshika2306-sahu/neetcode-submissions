class Solution {
   public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();
        priority_queue<pair<long long, pair<int, int>>> pq;

        for (int i = 0; i < n; i++) {
            long long a = points[i][0];
            long long b = points[i][1];
            long long distSq = a * a + b * b;

            pq.push({distSq, {points[i][0], points[i][1]}});
            if ((int)pq.size() > k) {
                pq.pop();
            }
        }

        vector<vector<int>> ans;
        ans.reserve(k);
        while (!pq.empty()) {
            auto p = pq.top().second;
            ans.push_back({p.first, p.second});
            pq.pop();
        }
        return ans;
    }
};