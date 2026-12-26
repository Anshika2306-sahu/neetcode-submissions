class Solution {
   public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int, int>> q;
        vector<int> ans;
        int n = nums.size();
        for (int i = 0; i < k; i++) {
            q.push({nums[i], i});
        }
        int tp = q.top().first;
        ans.push_back(tp);
        int st = 1;
        int end = k;
        while (end < n) {
            q.push({nums[end], end});
            int second = q.top().second;
            while (second < st) {
                q.pop();
                second = q.top().second;
            }
            tp = q.top().first;
            ans.push_back(tp);
            end++;
            st++;
        }
        return ans;
    }
};
