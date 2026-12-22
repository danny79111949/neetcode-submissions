class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int p = 1;
        int count = 0;
        int n = nums.size();
        vector<int> ans(n);

        for(int num : nums)
        {
            if(num != 0) p *= num;
            else count++;
        }

        if(count > 1) return ans;

        for(int i = 0;i < n;++i)
        {
            if(count > 0)
            {
                if(nums[i] == 0) ans[i] = p;
                else ans[i] = 0;
            }
            else
            {
                ans[i] = p/nums[i];
            }
        }

        return ans;
    }
};
