class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector<vector<string>> ans;
        unordered_map<string,int> mp;

        int n = strs.size();

        for(int i = 0;i < n;i++)
        {
            string s = strs[i];
            sort(s.begin(),s.end());

            if(!mp.contains(s))
            {
                ans.push_back(vector<string>());
                mp[s] = ans.size() - 1;
            }

            ans[mp[s]].push_back(strs[i]);
        }

        return ans;
    }
};
