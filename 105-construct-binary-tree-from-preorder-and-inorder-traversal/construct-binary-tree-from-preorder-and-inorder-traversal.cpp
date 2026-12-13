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
    unordered_map<int , int> mp;
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder)
    {

        int n = preorder.size();

        for(int i = 0 ; i<n ; i++)
        {
            mp[inorder[i]] = i; 
        }

        int index = 0;

        TreeNode* ans = solve(inorder , preorder , index , 0 , n-1 , n);
        return ans;  
    }

    TreeNode* solve(vector<int> &in , vector<int> &pre , int &index , int inS , int inE , int &n)
    {


       
        if(index>=n , inS>inE)
            return NULL;

        int element = pre[index++];
        TreeNode* root = new TreeNode(element);

        int pos = mp[element];

        root->left = solve(in , pre , index , inS , pos-1 , n);
        root->right = solve(in , pre , index , pos+1 , inE , n);
        
        return root;

    }

};