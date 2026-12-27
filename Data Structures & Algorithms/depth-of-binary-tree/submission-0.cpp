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
    int solve(TreeNode* temp) {
        TreeNode* lef = temp->left;
        TreeNode* reg = temp->right;
        if (lef == nullptr && reg == nullptr) {
            return 1;
        }
        int l = -1;
        int r = -1;
        if (lef != nullptr) {
            l = solve(lef);
        }
        if (reg != nullptr) {
            r = solve(reg);
        }
        return max(l, r) + 1;
    }

   public:
    int maxDepth(TreeNode* root) {
        if(root == nullptr) return 0;
        int a = solve(root);
        return a;
    }
};
