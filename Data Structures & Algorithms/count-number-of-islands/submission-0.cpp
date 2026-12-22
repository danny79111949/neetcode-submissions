class Solution {
public:
    int dx[4] = {0,0,-1,1};
    int dy[4] = {-1,1,0,0};
    void dfs(vector<vector<char>>& grid,int x,int y,int m,int n )
    {
        grid[x][y] = '0';

        for(int i = 0; i < 4; ++i)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if(0 <= nx && nx < m && 0 <= ny && ny < n && grid[nx][ny] == '1')
            {
                dfs(grid,nx,ny,m,n);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        
        int ans = 0;
        int m = grid.size();
        int n = grid[0].size();

        for(int i = 0; i < m;++i)
        {
            for(int j = 0;j < n ;++j)
            {
                if(grid[i][j] == '1')
                {
                    dfs(grid,i,j,m,n);
                    ++ans;
                }
            }
        }

        return ans;
    }
};
