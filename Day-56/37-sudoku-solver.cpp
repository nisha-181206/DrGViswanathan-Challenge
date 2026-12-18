class Solution {
public:
    int row[9] = {}, col[9] = {}, box[9] = {};

    bool solve(vector<vector<char>>& board, int pos) {
        if (pos == 81) return true;

        int r = pos / 9;
        int c = pos % 9;

        if (board[r][c] != '.')
            return solve(board, pos + 1);

        int b = (r / 3) * 3 + (c / 3);

        int mask = (~(row[r] | col[c] | box[b])) & 1022;

        while (mask) {
            int bit = mask & -mask;
            mask -= bit;

            int digit = __builtin_ctz(bit);

            board[r][c] = '0' + digit;

            row[r] |= bit;
            col[c] |= bit;
            box[b] |= bit;

            if (solve(board, pos + 1))
                return true;

            board[r][c] = '.';

            row[r] ^= bit;
            col[c] ^= bit;
            box[b] ^= bit;
        }

        return false;
    }

    void solveSudoku(vector<vector<char>>& board) {
        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                if (board[r][c] == '.') continue;

                int bit = 1 << (board[r][c] - '0');
                int b = (r / 3) * 3 + (c / 3);

                row[r] |= bit;
                col[c] |= bit;
                box[b] |= bit;
            }
        }

        solve(board, 0);
    }
};
