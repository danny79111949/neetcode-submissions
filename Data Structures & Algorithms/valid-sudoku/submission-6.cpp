class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        int row[9] = {0};
        int col[9] = {0};
        int sq[9] = {0};

        for(int i = 0; i < 9; i++)
        {
            for(int j = 0; j < 9; j++)
            {
                if(board[i][j] == '.') continue;

                int bit = board[i][j] - 1;
                if ((row[i] >> bit) & 1) return false;
                if ((col[j] >> bit) & 1) return false;
                if ((sq[(i / 3) * 3 + j / 3] >> bit) & 1) return false;

                row[i] |= (1 << bit);
                col[j] |= (1 << bit);
                sq[(i / 3) * 3 + j / 3] |= (1 << bit);
            }
        }

        return true;
    }
};
