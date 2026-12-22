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
    
    int dfs(TreeNode* node,int& k)
    {
        if(!node) return -1;

        int val = dfs(node->left,k);
        if(val != -1) return val;

        if(--k == 0) return node->val;

        val = dfs(node->right,k);
        if(val != -1) return val;

        return -1;
    }
    int kthSmallest(TreeNode* root, int k) {
        
        return dfs(root,k);
    }
};
