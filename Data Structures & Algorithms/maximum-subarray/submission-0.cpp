class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int minSum = 0;
        int prefixSum = 0;
        int ans = INT_MIN;

        for(int n : nums)
        {
            prefixSum += n;
            ans = max(ans,prefixSum-minSum);
            minSum = min(minSum,prefixSum);
        }

        return ans;
    }
};
