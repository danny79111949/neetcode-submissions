class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        
        unordered_map<int,int> mp;

        for(int num :nums)
        {
            mp[num]++;

            if(mp.size() > 2)
            {
                unordered_map<int,int> temp;

                for(auto p : mp)
                {
                    if(p.second > 1)
                    {
                        temp[p.first] = p.second - 1;
                    }
                }

                mp = temp;
            }
        }

        vector<int> ans;
        for(auto p : mp)
        {
            int count = 0;
            for(int num : nums)
            {
                if(num == p.first) count++;
            }
            if(count > nums.size() / 3)
            {
                ans.push_back(p.first);
            }
        }

        return ans;
    }
};