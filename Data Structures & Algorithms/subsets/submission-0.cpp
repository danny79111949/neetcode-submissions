class Solution {
public:
    vector<vector<int>> ans;

    void backtracking(vector<int>& nums,int idx,vector<int>& path)
    {
        ans.push_back(path);

        for(int i = idx; i < nums.size(); ++i)
        {
            path.push_back(nums[i]);
            backtracking(nums,i+1,path);
            path.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> path;
        backtracking(nums,0,path);
        return ans;
    }
};
