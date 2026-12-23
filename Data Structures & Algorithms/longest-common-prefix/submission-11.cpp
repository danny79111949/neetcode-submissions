class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        if(strs.size() == 1) return strs[0];

        sort(strs.begin(),strs.end());

        int n = strs.size();

        int minSize = min(strs[0].length(),strs[n-1].length());

        for(int i = 0;i < minSize;i++)
        {
            if(strs[0][i] != strs[n-1][i])
            {
                return strs[0].substr(0,i);
            }
        }
        return strs[0];
    }
};