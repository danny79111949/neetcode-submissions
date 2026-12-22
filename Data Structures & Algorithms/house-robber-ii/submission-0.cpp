class Solution {
public:
    int robHelper(vector<int>& nums)
    {
        int dp1=0,dp2=0;
        
        for(int num : nums)
        {
            int dp = max(dp1,dp2+num);
            dp2=dp1;
            dp1=dp;
        }
        return dp1;
    }
    int rob(vector<int>& nums) {
        
        if(nums.empty()) return 0;
        if(nums.size() == 1) return nums[0];

        vector<int> nums1(nums.begin(),nums.end()-1);
        vector<int> nums2(nums.begin()+1,nums.end());

        return max(robHelper(nums1),robHelper(nums2));
    }
};
