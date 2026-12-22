class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int,int> us;

        int n = nums.size();

        for(int i = 0;i < n;i++)
        {
            int find = target-nums[i];
            if(us.count(find))
                return {us[find],i};

            us.insert({nums[i],i});
        }
        return {};
    }
};
