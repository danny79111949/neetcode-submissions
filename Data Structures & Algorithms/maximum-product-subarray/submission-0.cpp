class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        if(nums.empty()) return 0;
        int n = nums.size();
        int maxVal = nums[0];
        int minVal = nums[0];
        int ans = nums[0];

        for(int i = 1;i < n;++i)
        {
            int curMax = maxVal;
            int curMin = minVal;

            maxVal = max(nums[i],max(nums[i] * curMax,nums[i] * curMin));
            minVal = min(nums[i],min(nums[i] * curMax,nums[i] * curMin));

            ans = max(ans,maxVal);
        }

        return ans;
    }
};
