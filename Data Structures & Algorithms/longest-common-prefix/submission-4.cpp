class TrieNode
{
public:
    unordered_map<char,TrieNode*> next;
};

class Trie
{
public:
    void insert(TrieNode* node,const string& s,int idx,int minLen)
    {
        if(idx == minLen) return;

        char c = s[idx];
        if(!node->next.contains(c))
            node->next[c] = new TrieNode();
        
        insert(node->next[c],s,++idx,minLen);
    }

    void getPrefix(TrieNode* node,string& ans)
    {
        if(node->next.size() != 1) return;

        auto iter = node->next.begin();

        ans += iter->first;

        getPrefix(iter->second,ans);
    }
};


class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        int minLen = INT_MAX;
        int n = strs.size();
        for(int i = 0;i < n;i++)
        {
            minLen = min(minLen,(int)strs[i].size());
        }

        if(minLen == 0) return "";

        Trie trie;
        TrieNode *root = new TrieNode();

        for(int i = 0;i < n;i++)
        {
            trie.insert(root,strs[i],0,minLen);
        }

        string ans;
        trie.getPrefix(root,ans);

        return ans;
    }
};