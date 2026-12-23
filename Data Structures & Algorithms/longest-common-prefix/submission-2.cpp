class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        string ans;
        int n = strs.size();

        int minLen = INT_MAX;

        for(int i = 0 ;i < n;i++)
        {
            minLen = min(minLen,(int)strs[i].size());
        }

        if(minLen == 0) return ans;

        for(int i = 0;i < minLen; i++)
        {
            char c = strs[0][i];
            for(int j = 1;j < n;j++)
            {
                if(c != strs[j][i]) return ans;
            }
            ans += c;
        }
        return ans;
    }
};