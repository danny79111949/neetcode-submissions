class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector<vector<string>> ans;
        unordered_map<string,vector<string>> mp;

        int n = strs.size();

        for(int i = 0; i < n;i++)
        {
            string key;
            int count[26] = {0};
            for(char c : strs[i])
            {
                count[c - 'a']++;
            }

            for(int k = 0; k < 26;k++)
            {
                key += to_string(count[k]) + ",";
            }

            mp[key].push_back(strs[i]);
        }

        for(auto iter : mp)
        {
            ans.push_back(iter.second);
        }
        return ans;
    }
};
