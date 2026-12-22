class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if(nums.size() == 0) return false;

        unordered_set<int> hashSet;

        for(int n : nums)
        {
            if(hashSet.count(n))
                return true;
                
            hashSet.insert(n);
        }
        return false;
    }
};