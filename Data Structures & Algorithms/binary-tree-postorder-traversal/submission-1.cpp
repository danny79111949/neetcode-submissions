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
    vector<int> postorderTraversal(TreeNode* root) {
        
        if(!root) return {};

        vector<int> ans;
        stack<TreeNode*> sk;
        TreeNode* cur = root;
        TreeNode* prev = nullptr;

        while(cur || !sk.empty())
        {
            while(cur)
            {
                sk.push(cur);
                cur = cur->left;
            }

            TreeNode* node = sk.top();

            if(!node->right || node->right == prev)
            {
                ans.push_back(node->val);
                prev = node;
                sk.pop();
            }
            else
            {
                cur = node->right;
            }
        }

        return ans;
    }
};