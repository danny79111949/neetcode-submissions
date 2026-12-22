class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        int n = nums.size();
        unordered_map<int,int> numPos;

        for(int i = 0;i < n;i++)
        {
            auto it = numPos.find(target-nums[i]);

            if(it != numPos.end()) 
                return {it->second,i};
            numPos[nums[i]] = i;
        }

        return {-1,-1};
    }
};
