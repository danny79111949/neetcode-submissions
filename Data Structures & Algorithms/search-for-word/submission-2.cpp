class Solution {
public:
    int m;
    int n;
    int dx[4] = {0,0,-1,1};
    int dy[4] = {-1,1,0,0};
    bool backtracking(vector<vector<char>>& board,vector<vector<bool>> &vis, int x,int y,const string& word,int idx)
    {
        if(idx == word.size()) return true;

        for(int i = 0;i < 4;++i)
        {
            int tx = x+dx[i];
            int ty = y+dy[i];

            if(0 <= tx && tx < m && 0 <= ty && ty < n && !vis[tx][ty] && board[tx][ty] == word[idx])
            {
                vis[tx][ty] = true;
                if(backtracking(board,vis,tx,ty,word,idx+1)) 
                    return true;
                vis[tx][ty] = false;
            }
        }

        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        
        m = board.size();
        n = board[0].size();

        vector<vector<bool>> vis(m,vector<bool>(n));

        for(int i = 0;i < m;++i)
        {
            for(int j = 0; j< n;++j)
            {
                if(board[i][j] == word[0])
                {
                    vis[i][j] = true;
                    if(backtracking(board,vis,i,j,word,1)) return true;
                    vis[i][j] = false;
                }
            }
        }
        return false;
    }
};
