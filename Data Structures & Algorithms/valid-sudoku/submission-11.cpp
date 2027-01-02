class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        uint16_t rows[9] = {0};
        uint16_t cols[9] = {0};
        uint16_t squares[9] = {0};
        
        for (int row=0; row < 9; ++row){
            for (int col=0; col < 9; ++col) {
                if (board[row][col] == '.') continue;

                int val = board[row][col] - '1';

                if ((rows[row] & (1 << val)) or (cols[col] & (1<<val)) or (squares[(row/3) * 3 + col / 3] & (1<<val))) return false;

                rows[row] |= (1<<val);
                cols[col] |= (1<<val);
                squares[(row/3)*3+col/3] |= (1<<val);
            }
        }
        return true;
    }
};
