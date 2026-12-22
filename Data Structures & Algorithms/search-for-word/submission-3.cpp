class Solution {
public:
    int m;
    int n;
    int dx[4] = {0,0,-1,1};
    int dy[4] = {-1,1,0,0};
    bool backtracking(vector<vector<char>>& board, int x,int y,const string& word,int idx)
    {
        if(idx == word.size()) return true;

        for(int i = 0;i < 4;++i)
        {
            int tx = x+dx[i];
            int ty = y+dy[i];

            if(0 <= tx && tx < m && 0 <= ty && ty < n && board[tx][ty] == word[idx])
            {
                char temp = board[tx][ty];
                board[tx][ty] = '#';
                if(backtracking(board,tx,ty,word,idx+1)) return true;
                board[tx][ty] = temp;
            }
        }

        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        
        m = board.size();
        n = board[0].size();

        for(int i = 0;i < m;++i)
        {
            for(int j = 0; j< n;++j)
            {
                if(board[i][j] == word[0])
                {
                    char temp = board[i][j];
                    board[i][j] = '#';
                    if(backtracking(board,i,j,word,1)) return true;
                    board[i][j] = temp;
                }
            }
        }
        return false;
    }
};
