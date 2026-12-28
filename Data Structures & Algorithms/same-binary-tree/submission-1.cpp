/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
   private:
    void solve(TreeNode* p, TreeNode* q, bool& ans) {
        int a = p->val;
        int b = q->val;
        if (a != b) {
            ans = ans && false;
            return;
        }
        TreeNode* x = p->left;
        TreeNode* y = p->right;

        TreeNode* m = q->left;
        TreeNode* n = q->right;

        if (x == nullptr && y == nullptr && m == nullptr && n == nullptr) {
            ans = ans * true;
            return;
        }
        if ((x == nullptr && m != nullptr) || (x != nullptr && m == nullptr)) {
            ans = ans * false;
            return;
        }
        if ((y == nullptr && n != nullptr) || (y != nullptr && n == nullptr)) {
            ans = ans * false;
            return;
        }
        if (x != nullptr && m != nullptr) {
            solve(x, m, ans);
        }
        if (y != nullptr && n != nullptr) {
            solve(y, n, ans);
        }
    }

   public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if (p == nullptr && q == nullptr) return true;
        if ((p == nullptr && q != nullptr) || (q == nullptr && p != nullptr)) return false;
        bool ans = true;
        solve(p, q, ans);
        return ans;
    }
};
