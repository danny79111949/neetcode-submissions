class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        string ans;
        int n = strs.size();

        for(int i = 0;i < strs[0].length(); i++)
        {
            for(int j = 1;j < n;j++)
            {
                if(strs[j].length() == i || strs[0][i] != strs[j][i]) 
                    return ans;
            }
            ans += strs[0][i];
        }
        return ans;
    }
};