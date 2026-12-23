class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        int n = strs[0].length();

        for(int i = 0; i < n;i++)
        {
            for(int j = 1;j < strs.size();j++)
            {
                if(strs[j].length() == i || strs[j][i] != strs[0][i])
                {
                    return strs[0].substr(0,i);
                }
            }
        }

        return strs[0];
    }
};