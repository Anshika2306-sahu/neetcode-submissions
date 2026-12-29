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
    void solve(TreeNode* temp, int& ans, int& count, int k) {
        TreeNode* l = temp->left;
        TreeNode* r = temp->right;
        if (l == nullptr && r == nullptr) {
            count++;
            if (count == k) {
                ans = temp->val;
                return;
            }
            return;
        }
        if (l != nullptr) {
            solve(l, ans, count, k);
            if (count == k) {
                return;
            }
        }
        count++;
        if (count == k) {
            ans = temp->val;
            return;
        }

        if (r != nullptr) {
            solve(r, ans, count, k);
            if (count == k) {
                return;
            }
        }
        return;
    }

   public:
    int kthSmallest(TreeNode* root, int k) {
        int count = 0;
        int ans = 0;
        solve(root, ans, count, k);
        return ans;
    }
};
