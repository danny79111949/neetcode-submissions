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
    int pathsum(TreeNode* node,int& ans)
    {
        if(!node) return 0;

        int sumL = max(0,pathsum(node->left,ans));
        int sumR = max(0,pathsum(node->right,ans));

        ans = max(ans,sumL+sumR+node->val);

        return node->val + max(sumL,sumR);
    }
    int maxPathSum(TreeNode* root) {

        int ans = INT_MIN;
        pathsum(root,ans);
        return ans;
    }
};
