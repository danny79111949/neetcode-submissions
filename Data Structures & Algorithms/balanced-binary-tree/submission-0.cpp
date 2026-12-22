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
    int height(TreeNode* node)
    {
        if(!node) return 0;

        int hL = height(node->left);
        if(hL == -1) return -1;

        int hR = height(node->right);
        if(hR == -1) return -1;

        if(abs(hL-hR) > 1) return -1;

        return 1 + max(hL,hR);
    }
    bool isBalanced(TreeNode* root) {
        
        return height(root) != -1;
    }
};
