class Solution {
private:
    void dfs(int idx, const vector<int>& nums, vector<int>& cur, vector<vector<int>>& ans) {
        if (idx == static_cast<int>(nums.size())) {
            ans.push_back(cur);
            return;
        }

        // Include nums[idx]
        cur.push_back(nums[idx]);
        dfs(idx + 1, nums, cur, ans);
        cur.pop_back(); // backtrack

        // Exclude nums[idx]
        dfs(idx + 1, nums, cur, ans);
    }

public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> cur;
        dfs(0, nums, cur, ans);
        return ans;
    }
};