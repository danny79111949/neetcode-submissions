class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        int n = nums.size();
        vector<vector<int>> freq(n+1);

        unordered_map<int,int> hMap;

        for(int num : nums)
        {
            ++hMap[num];
        }

        for(const auto& h : hMap)
        {
            freq[h.second].push_back(h.first);
        }

        vector<int> ans;

        for(int i = n; i > 0;--i)
        {
            if(k <= 0) break;

            int size = freq[i].size();

            for(int j = 0; j < size && k > 0 ;++j,--k)
            {
                ans.push_back(freq[i][j]);
            }
        }

        return ans;
    }
};
