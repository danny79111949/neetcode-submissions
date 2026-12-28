class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        int bits[32] = {0};

        int n = nums.size();

        for(int i = 0;i < n;i++)
        {
            int num = nums[i];
            for(int j = 0;j < 32; j++)
            {
                bits[j] += (num & 1);
                num >>= 1;
            }
        }

        int ans = 0;
        for(int i = 0; i < 32; i++)
        {
            if(bits[i] > n / 2)
            {
                ans |= (1 << i);
            }
        }

        return ans;
    }
};