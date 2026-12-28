class Solution {
    void dfs(TreeNode* u, int d, vector<vector<int>>& ans) {
        if (!u) return;
        if ((int)ans.size() == d) ans.push_back({});
        ans[d].push_back(u->val);
        dfs(u->left, d + 1, ans);
        dfs(u->right, d + 1, ans);
    }
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        dfs(root, 0, ans);
        return ans;
    }
};