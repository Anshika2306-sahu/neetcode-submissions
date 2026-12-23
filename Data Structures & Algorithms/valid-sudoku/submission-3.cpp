class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int n = board.size();
        for (int i = 0; i < n; i++) {
            unordered_set<char> se;
            for (int j = 0; j < n; j++) {
                if (board[i][j] == '.') continue;
                if (se.find(board[i][j]) != se.end()) {
                    return false;
                }
                se.insert(board[i][j]);
            }
        }
        for (int i = 0; i < n; i++) {
            unordered_set<char> se;
            for (int j = 0; j < n; j++) {
                if (board[j][i] == '.') continue;
                if (se.find(board[j][i]) != se.end()) {
                    return false;
                }
                se.insert(board[j][i]);
            }
        }
        for (int i = 0; i < 3; i++) {
            for (int m = 0; m < 3; m++) {
                unordered_set<char> se;
                for (int j = 0; j < 3; j++) {
                    for (int k = 0; k < 3; k++) {
                        if (board[(3 * i) + j][(3*m)+k] == '.') continue;
                        if (se.find(board[(3*i)+j][(3*m)+k]) != se.end()) return false;
                        se.insert(board[(3*i)+j][(3*m)+k]);
                    }
                }
            }
        }
        return true;
    }
};
