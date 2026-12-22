class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        sort(nums.begin(),nums.end());
        int n = nums.size();

        for(int i=0;i<n;++i)
        {
            if(i > 0 && nums[i] == nums[i-1])
                return true;
        }
        return false;
    }
};