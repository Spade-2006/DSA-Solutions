
class Solution {
    int ans = INT_MIN;

    int helper(TreeNode* root) {
        if (!root) return 0;
        int ls = max(0, helper(root->left));
        int rs = max(0, helper(root->right));
        ans = max(ans, ls + rs + root->val);
        return root->val + max(ls, rs);
    }

public:
    int maxPathSum(TreeNode* root) {
        helper(root);
        return ans;
    }
};