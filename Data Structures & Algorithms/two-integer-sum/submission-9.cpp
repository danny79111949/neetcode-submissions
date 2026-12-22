class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int,int> mp;

        int n = nums.size();

        for(int i = 0;i < n;i++)
        {
            int find = target-nums[i];
            if(mp.contains(find))
                return {mp[find],i};

            mp.insert({nums[i],i});
        }
        return {};
    }
};
