class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        
        int n = nums.size();
        sort(nums.begin(),nums.end());

        vector<int> ans;

        int j = 0;
        for(int i = 0; i < n;i++)
        {
            if(nums[j] != nums[i])
            {
                if(i - j  > n / 3)
                {
                    ans.push_back(nums[j]);
                }
                j = i;
            }
        }

        if(n - j  > n / 3)
        {
            ans.push_back(nums[j]);
        }

        return ans;
    }
};