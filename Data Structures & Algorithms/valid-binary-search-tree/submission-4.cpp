#include <climits>

class Solution {
   private:
    void solve(TreeNode* temp, long long mn, long long mx, bool& ans) {
        if (!temp || !ans) return;
        if (temp->val <= mn || temp->val >= mx) {
            ans = false;
            return;
        }
        solve(temp->left, mn, temp->val, ans);
        solve(temp->right, temp->val, mx, ans);
    }

   public:
    bool isValidBST(TreeNode* root) {
        bool ans = true;
        solve(root, LLONG_MIN, LLONG_MAX, ans);
        return ans;
    }
};