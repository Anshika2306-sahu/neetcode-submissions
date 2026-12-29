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
    int solve(TreeNode* temp, int& ans) {
        if (temp == nullptr) return 0;
        TreeNode* l = temp->left;
        TreeNode* r = temp->right;

        int lef = solve(l, ans);
        int rig = solve(r, ans);
        int tempo = max(temp->val + lef + rig,
                        max(temp->val + rig, max(lef + temp->val, temp->val)));
        ans = max(tempo, ans);

        return max(temp -> val, max(temp -> val + rig , temp -> val + lef));
    }

   public:
    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;
        solve(root, ans);
        return max(ans, root->val);
    }
};
