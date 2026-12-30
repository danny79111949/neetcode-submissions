class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        int n = nums.size();
        unordered_map<int,int> mp;
        vector<vector<int>> bucket(n+1);

        for(int num : nums)
        {
            mp[num]++;
        }

        for(auto p : mp)
        {
            bucket[p.second].push_back(p.first);
        }

        vector<int> ans;

        for(int i = n; i >= 0 ;i--)
        {
            for(auto b : bucket[i])
            {
                ans.push_back(b);
                if(ans.size() == k) return ans;
            }
        }

        return ans;
    }
};
