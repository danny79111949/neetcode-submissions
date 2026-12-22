class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        vector<pair<int,int>> v;
        int n = nums.size();

        for(int i = 0; i < n;i++)
        {
            v.push_back({nums[i],i});
        }

        sort(v.begin(),v.end());

        int l = 0,r = n-1;

        while(l < r)
        {
            int cur = v[l].first + v[r].first;
            if(cur == target)
                return {min(v[l].second,v[r].second),max(v[l].second,v[r].second)};
            
            if(cur < target) l++;
            else r--;
        }

        return {};
    }
};
