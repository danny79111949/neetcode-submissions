class TrieNode
{
public:
    unordered_map<char,TrieNode*> next;
};

class Trie
{
public:
    TrieNode* root;

    Trie()
    {
        root = new TrieNode();
    }

    void insert(const string& s)
    {
        TrieNode* node = root;
        for(auto c : s)
        {
            if(!node->next.contains(c))
                node->next[c] = new TrieNode();
            node = node->next[c];
        }
    }
    
    int getMinPrefixLen(const string& s,int prefixLen)
    {
        TrieNode* node = root;
        
        int i = 0;
        for( ; i < prefixLen;i++)
        {
            if(!node->next.contains(s[i]))
                break;
            
            node = node->next[s[i]];
        }

        return i;
    }
};

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        int n = strs.size();
        int idx = 0;
        for(int i = 1;i < n;i++)
        {
            if(strs[idx].length() > strs[i].length())
            {
                idx = i;
            }
        }
        
        /*Trie trie;
        trie.insert(strs[idx]);
        int prefixLen = strs[idx].length();

        for(int i = 0;i < n;i++)
        {
            prefixLen = trie.getMinPrefixLen(strs[i],prefixLen);
        }*/
        int prefixLen = strs[idx].length();
        for(int i = 0;i < n;i++)
        {
            int j = 0;
            for(;j < prefixLen;j++)
            {
                if(strs[idx][j] != strs[i][j])
                {
                    prefixLen = j;
                    break;
                }
            }
        }

        return strs[0].substr(0,prefixLen);
    }
};