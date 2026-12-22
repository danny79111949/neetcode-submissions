class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        int n = nums.size();
        unordered_set<int> hSet;

        for(int i = 0; i < n;++i)
        {
            if(hSet.count(nums[i])) 
                return true;

            hSet.insert(nums[i]);
        }
        return false;
    }
};