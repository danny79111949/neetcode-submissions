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

class Codec {
public:

    // Encodes a tree to a single string.
    void serDfs(TreeNode* node,string& s)
    {
        if(s.size() > 0) s+=",";

        if(!node)
        {
            s+="n";
            return;
        }

        s+=to_string(node->val);

        serDfs(node->left,s);
        serDfs(node->right,s);
    }
    string serialize(TreeNode* root) {
        
        string s;
        serDfs(root,s);
        return s;
    }

    TreeNode* deserDfs(vector<string>& datas,int& idx)
    {
        if(idx >= datas.size()) return nullptr;

        string& s = datas[idx++];

        if(s == "n") return nullptr;

        TreeNode* node = new TreeNode(stoi(s));

        node->left = deserDfs(datas,idx);
        node->right = deserDfs(datas,idx);

        return node;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        
        vector<string> datas;

        int n = data.size();
        int start = 0;
        
        for(int i = 0;i <= n;++i)
        {
            if(i==n || data[i] == ',')
            {
                datas.push_back(data.substr(start,i-start));
                start = i+1;
            }
        }
        int idx = 0;
        return deserDfs(datas,idx);
    }
};
