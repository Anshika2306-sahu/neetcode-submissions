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
    int solve(TreeNode* temp, int& maxi) {
        TreeNode* lef = temp->left;
        TreeNode* rig = temp->right;

        if (lef == nullptr && rig == nullptr) {
            return 0;
        }
        int l = -1;
        int r = -1;

        if (lef != nullptr) {
            l = solve(lef, maxi);
        }
        if (rig != nullptr) {
            r = solve(rig, maxi);
        }
        maxi = max(maxi, l+1 + r+1);
        return max(l+1, r+1);
    }

   public:
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == nullptr)return 0;
        int maxi = 0;
        solve(root, maxi);
        return maxi;
    }
};
