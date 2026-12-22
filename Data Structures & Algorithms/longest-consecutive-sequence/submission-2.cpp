class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        unordered_set<int> hSet(nums.begin(),nums.end());

        int ans = 0;

        while(!hSet.empty())
        {
            int count = 1;

            int n = *hSet.begin();
            hSet.erase(n);
            int inc = n+1;
            int dec = n-1;

            while(hSet.count(inc))
            {
                hSet.erase(inc++);
                ++count;
            }

            while(hSet.count(dec))
            {
                hSet.erase(dec--);
                ++count;
            }

            ans = max(ans,count);
        }

        return ans;
    }
};
