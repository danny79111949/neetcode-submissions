class Solution {
public:
    string longestPalindrome(string s) {
        
        if(s.empty()) return "";

        int maxLen = 0;
        int start = 0;
        int n = s.size();
        vector<vector<bool>> dp(n,vector<bool>(n));

        for(int size=1;size<=n;++size)
        {
            for(int i=0;i<=n-size;++i)
            {
                int j = i+size-1;
                
                if(s[i] == s[j]) 
                {
                    if(size<=2)
                        dp[i][j] = true;
                    else 
                        dp[i][j] = dp[i+1][j-1];

                    if(dp[i][j])
                    {
                        maxLen = size;
                        start=i;
                    }
                }
                
            }
        }
        return s.substr(start,maxLen);
    }
};
