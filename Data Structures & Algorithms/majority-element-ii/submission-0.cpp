class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        
        int n = nums.size();
        unordered_map<int,int> mp;
        vector<int> ans;

        for(int num : nums)
        {
            mp[num]++;
        }

        for(auto p : mp)
        {
            if(p.second > n / 3)
            {
                ans.push_back(p.first);
            }
        }

        return ans;
    }
};