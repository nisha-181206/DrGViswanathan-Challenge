class Solution {
public:
    int m, n;

    bool dfs(vector<vector<char>>& board,
             string& word, int r, int c, int idx) {

        if (idx == word.size())
            return true;

        if (r < 0 || c < 0 || r >= m || c >= n ||
            board[r][c] != word[idx])
            return false;

        char temp = board[r][c];
        board[r][c] = '#';

        bool found =
            dfs(board, word, r - 1, c, idx + 1) ||
            dfs(board, word, r + 1, c, idx + 1) ||
            dfs(board, word, r, c - 1, idx + 1) ||
            dfs(board, word, r, c + 1, idx + 1);

        board[r][c] = temp;

        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {
        if (board.empty() || board[0].empty() || word.empty())
            return false;

        m = board.size();
        n = board[0].size();

        if (word.size() > m * n)
            return false;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (dfs(board, word, i, j, 0))
                    return true;
            }
        }

        return false;
    }
};
