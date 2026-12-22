class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int ans = 0,n = s.size();
        vector<int> exist(255);

        for(int l = 0,r = 0; r < n; ++r)
        {
            ++exist[s[r]];
            while(exist[s[r]] > 1)
            {
                --exist[s[l]];
                ++l;
            }
            ans = max(ans,r-l+1);
        }
        return ans;
    }
};
