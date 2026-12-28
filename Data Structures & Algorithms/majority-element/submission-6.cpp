class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        int bits[32] = {0};

        int n = nums.size();

        for(int num : nums)
        {
            for(int i = 0;i < 32; i++)
            {
                bits[i] += (num >> i) & 1;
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