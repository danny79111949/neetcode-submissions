class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        vector<int> ans(nums.size());

        int count = 0;
        int prod = 1;
        int zIdx = 0;

        for(int i = 0; i < nums.size();i++)
        {
            if(nums[i] == 0) 
            {
                if(count == 1)
                {
                    return ans;
                }
                count++;
                zIdx = i;
            }
            else prod *= nums[i];
        }

        if(count != 0)
        {
            ans[zIdx] = prod;
        }
        else
        {
            for(int i = 0;i < nums.size();i++)
            {
                ans[i] = prod / nums[i];
            }
        }
        return ans;
    }
};
