class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string,vector<string>> hMap;

        int n = strs.size();

        for(int i = 0;i < n ;++i)
        {
            vector<int> v(26);

            for(char c : strs[i])
            {
                v[c-'a']++;
            }

            string key;
            for(int j = 0;j < 26;++j)
            {
                if(!key.empty()) key+=",";
                key+=to_string(v[j]);
            }

            hMap[key].push_back(strs[i]);
        }

        vector<vector<string>> ans;

        for(const auto& h : hMap)
        {
            ans.push_back(h.second);
        }

        return ans;
    }
};
