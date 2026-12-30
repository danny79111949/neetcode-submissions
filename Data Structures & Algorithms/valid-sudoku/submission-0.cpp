class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        for(int i = 0; i < 9; i++)
        {
            unordered_set<char> seen;
            for(int j = 0; j < 9; j++)
            {
                if(board[i][j] == '.') continue;
                if(seen.count(board[i][j])) return false;
                seen.insert(board[i][j]);
            }
        }

        for(int i = 0; i < 9; i++)
        {
            unordered_set<char> seen;
            for(int j = 0; j < 9; j++)
            {
                if(board[j][i] == '.') continue;
                if(seen.count(board[j][i])) return false;
                seen.insert(board[j][i]);
            }
        }

        for(int i = 0;i < 9;i++)
        {
            unordered_set<char> seen;
            for(int j = 0;j < 3;j++)
            {
                for(int k = 0; k < 3;k++)
                {
                    int x = (i / 3) * 3 + j;
                    int y = (i % 3) * 3 + k;

                    if(board[x][y] == '.') continue;
                    if(seen.count(board[x][y])) return false;
                    seen.insert(board[x][y]); 
                }
            }
        }
        return true;
    }
};
