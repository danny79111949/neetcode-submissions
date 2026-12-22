class Solution {
public:
    vector<vector<int>> ans;
    void backtracking(vector<int>& nums,int target,int idx,vector<int>& path)
    {
        if(target == 0) 
        {
            ans.push_back(path);
            return;
        }

        for(int i = idx;i < nums.size();++i)
        {
            if(target < nums[i]) break;

            path.push_back(nums[i]);
            backtracking(nums,target-nums[i],i,path);
            path.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        
        sort(nums.begin(),nums.end());
        vector<int> path;
        backtracking(nums,target,0,path);
        return ans;
    }
};
