class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int> mp;

        for(int num : nums)
        {
            mp[num]++;
        }

        vector<pair<int,int>> temp;

        for(auto p : mp)
        {
            temp.push_back({p.second,p.first});
        }

        sort(temp.rbegin(),temp.rend());

        vector<int> ans;
        for(int i = 0; i < k;i++)
        {
            ans.push_back(temp[i].second);
        }
        return ans;
    }
};
