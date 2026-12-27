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
    TreeNode* invert(TreeNode* temp) {
        TreeNode* lef = temp->left;
        TreeNode* rig = temp->right;
        if (temp->left != nullptr) invert(temp->left);
        if (temp->right != nullptr) invert(temp->right);

        temp->right = lef;
        temp->left = rig;
        return temp;
    }

   public:
    TreeNode* invertTree(TreeNode* root) {
        if(root == nullptr)return nullptr;
        TreeNode* ans = invert(root);
        return ans;
        
    }
};
