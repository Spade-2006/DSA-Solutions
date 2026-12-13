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
public:
    void solve(TreeNode* root , int curr ,int &sum,bool &ans)
    {
        if(!root)
            return;

        curr+= root->val;
        if(sum == curr and isLeaf(root))
            ans = true;

        
        solve(root->left,curr,sum,ans);
        solve(root->right,curr,sum,ans);
    }

    bool isLeaf(TreeNode* root)
    {
        return (!root->left and ! root->right);
    }

    bool hasPathSum(TreeNode* root, int targetSum)
    {
        if(!root)
            return false;
        bool ans = false;
        solve(root,0,targetSum,ans);
        return ans;


        
    }
};