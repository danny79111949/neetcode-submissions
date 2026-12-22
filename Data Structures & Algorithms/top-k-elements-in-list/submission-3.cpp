class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        vector<int> ans;
        unordered_map<int,int> hMap;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

        for(int n :nums)
        {
            ++hMap[n];
        }

        for(const auto& h : hMap)
        {
            pq.push({h.second,h.first});
            if(pq.size() > k) pq.pop();
        }

        while(!pq.empty())
        {
            auto [cnt,num] = pq.top();
            pq.pop();
            ans.push_back(num);
        }

        return ans;
    }
};
