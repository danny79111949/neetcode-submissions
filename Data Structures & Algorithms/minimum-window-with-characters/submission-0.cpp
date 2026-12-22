class Solution {
public:
    string minWindow(string s, string t) {
        
        int n = s.size();
        string ans;
        int minLen=INT_MAX;

        int needCnt = t.size();
        vector<int> cnt(128);

        for(char c : t)
        {
            cnt[c]++;
        }

        for(int l = 0,r=0;r < n;++r)
        {
            if(--cnt[s[r]] >= 0) needCnt--;

            while(!needCnt)
            {
                if(r-l+1 < minLen)
                {
                    minLen = r-l+1;
                    ans = s.substr(l,minLen);
                }
                
                if(++cnt[s[l++]] > 0) needCnt++;
            }
        }
        return ans;
    }
};
