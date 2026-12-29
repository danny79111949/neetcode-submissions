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

        sort(temp.begin(),temp.end());

        vector<int> ans;
        int idx = temp.size()-1;
        while(ans.size() < k)
        {
            ans.push_back(temp[idx--].second);
        }
        return ans;
    }
};
