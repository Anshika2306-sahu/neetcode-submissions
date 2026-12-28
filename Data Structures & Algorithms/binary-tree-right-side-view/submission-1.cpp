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
    void solve(TreeNode* temp, vector<int>& ans, int len) {
        TreeNode* lef = temp->left;
        TreeNode* rig = temp->right;
        if (ans.size() < len) ans.push_back(temp->val);

        if (lef == nullptr && rig == nullptr) return;
        if (rig != nullptr) {
            solve(rig, ans, len + 1);
        }
        if (lef != nullptr) {
            solve(lef, ans, len + 1);
        }
        return;
    }

   public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        if(root == nullptr) return ans;
        solve(root, ans, 1);
        return ans;
    }
};
