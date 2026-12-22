class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector<vector<string>> ans;
        unordered_map<string,vector<string>> mp;

        int n = strs.size();

        for(auto str : strs)
        {
            string s = str;
            sort(s.begin(),s.end());
            mp[s].push_back(str);
        }

        for(auto &iter : mp)
        {
            ans.push_back(iter.second);
        }

        return ans;
    }
};
