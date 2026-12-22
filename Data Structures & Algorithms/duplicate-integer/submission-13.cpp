class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        unordered_set us(nums.begin(),nums.end());
        return us.size() < nums.size();
    }
};