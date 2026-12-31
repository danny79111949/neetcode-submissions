class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        vector<unordered_set<int>> rowSeen(9);
        vector<unordered_set<int>> colSeen(9);
        vector<unordered_set<int>> sqSeen(9);

        for(int i = 0; i < 9; i++)
        {
            for(int j = 0; j < 9; j++)
            {
                if(board[i][j] == '.') continue;

                if(rowSeen[i].count(board[i][j])) return false;
                if(colSeen[j].count(board[i][j])) return false;
                if(sqSeen[(i / 3) * 3 + j / 3].count(board[i][j])) return false;

                rowSeen[i].insert(board[i][j]);
                colSeen[j].insert(board[i][j]);
                sqSeen[(i / 3) * 3 + j / 3].insert(board[i][j]);
            }
        }

        return true;
    }
};
