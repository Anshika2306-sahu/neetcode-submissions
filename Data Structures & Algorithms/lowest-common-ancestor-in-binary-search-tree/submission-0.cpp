class Solution {
   private:
    TreeNode* solve(TreeNode* temp, TreeNode* p, TreeNode* q) {
        if (!temp) return nullptr;

        int value = temp->val;
        if ((p->val >= value && q->val <= value) ||
            (p->val <= value && q->val >= value)) {
            return temp;
        }
        if (p->val < value && q->val < value) {
            return solve(temp->left, p, q);
        }
        return solve(temp->right, p, q);
    }

   public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return solve(root, p, q);
    }
};