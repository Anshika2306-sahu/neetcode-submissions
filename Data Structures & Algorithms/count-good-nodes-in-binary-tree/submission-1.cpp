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
    void solve(TreeNode* temp, int& count, int maxi) {
        TreeNode* lef = temp->left;
        TreeNode* rig = temp->right;
        if (temp->val >= maxi) count++;
        maxi = max(maxi, temp->val);
        if (lef == nullptr && rig == nullptr) return;
        if (lef != nullptr) solve(temp->left, count, maxi);
        if (rig != nullptr) solve(temp->right, count, maxi);
        return;
    }

   public:
    int goodNodes(TreeNode* root) {
        int count = 0;
        int maxi = INT_MIN;
        solve(root, count, maxi);
        return count;
    }
};
