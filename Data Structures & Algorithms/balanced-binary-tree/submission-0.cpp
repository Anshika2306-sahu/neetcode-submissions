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
    int solve(TreeNode* temp, bool& ans) {
        TreeNode* left = temp->left;
        TreeNode* right = temp->right;
        if (left == nullptr && right == nullptr) return 0;
        int l = -1;
        int r = -1;

        if (left != nullptr) {
            l = solve(left, ans);
        }
        if (right != nullptr) {
            r = solve(right, ans);
        }

        if (abs(l - r) > 1) {
            ans = ans && false;
        } else {
            ans = ans && true;
        }
        return max(l + 1, r + 1);
    }

   public:
    bool isBalanced(TreeNode* root) {
        if(root == nullptr) return true;
        bool ans = true;
        solve(root, ans);
        return ans;
    }
};
