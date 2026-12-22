class Solution {
public:
    int characterReplacement(string s, int k) {
        
        int ans =0;
        int n = s.size();
        int maxFq = 0;
        vector<int> cnt(26);

        for(int l = 0, r = 0;r < n;++r)
        {
            if(++cnt[s[r] - 'A'] > maxFq)
                maxFq = cnt[s[r] - 'A'];
            
            while(maxFq+k < r-l+1)
            {
                --cnt[s[l++] - 'A'];
            }
            ans=max(ans,r-l+1);

        }
        return ans;
        
    }
};
