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
    int height(TreeNode* node,int& ans)
    {
        if(!node) return 0;

        int hL = height(node->left,ans);
        int hR = height(node->right,ans);

        ans = max(ans,hL+hR);
        
        return 1 + max(hL,hR);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        
        int ans = 0;
        height(root,ans);
        return ans;
    }
};
