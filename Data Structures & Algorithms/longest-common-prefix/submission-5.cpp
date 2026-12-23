class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        string prefix = strs[0];
        int n = strs.size();
        for(int i = 1; i < n;i++)
        {
            int minSize = min(prefix.size(),strs[i].size());

            int j = 0;

            while(j < minSize)
            {
                if(prefix[j] != strs[i][j])
                    break;
                j++;
            }

            prefix = prefix.substr(0,j);
        }


        return prefix;
    }
};