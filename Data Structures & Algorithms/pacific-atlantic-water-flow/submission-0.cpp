class Solution {
public:
    int dx[4] = {0,0,-1,1};
    int dy[4] = {-1,1,0,0};

    void dfs(vector<vector<int>>& heights,vector<vector<bool>>& vis,int x,int y,int m,int n)
    {
        vis[x][y] = true;

        for(int i = 0;i < 4;++i)
        {
            int tx = x+dx[i];
            int ty = y+dy[i];

            if(0 <= tx && tx < m && 0 <= ty && ty < n && !vis[tx][ty] && heights[x][y] <= heights[tx][ty])
            {
                dfs(heights,vis,tx,ty,m,n);
            }
        }
    }
    void atlantic(vector<vector<int>>& heights,vector<vector<bool>>& vis,int m,int n)
    {
        for(int i = 0;i < m;++i)
        {
            dfs(heights,vis,i,n-1,m,n);
        }

        for(int j = 0; j < n;++j)
        {
            dfs(heights,vis,m-1,j,m,n);
        }
    }
    void pacific(vector<vector<int>>& heights,vector<vector<bool>>& vis,int m,int n)
    {
        for(int i = 0;i < m;++i)
        {
            dfs(heights,vis,i,0,m,n);
        }

        for(int j = 0; j < n;++j)
        {
            dfs(heights,vis,0,j,m,n);
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        
        int m = heights.size();
        int n = heights[0].size();

        vector<vector<bool>> visP(m,vector<bool>(n));
        vector<vector<bool>> visA(m,vector<bool>(n));

        atlantic(heights,visA,m,n);
        pacific(heights,visP,m,n);

        vector<vector<int>> ans;

        for(int i = 0;i < m;++i)
        {
            for(int j = 0;j < n;++j)
            {
                if(visA[i][j] && visP[i][j]) ans.push_back({i,j});
            }
        }
        return ans;
    }
};
