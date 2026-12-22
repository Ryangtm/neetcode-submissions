class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            unordered_map<int, int> count;
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.')
                    continue;
                count[board[i][j]]++;
                if (count[board[i][j]] > 1) {
                    return false;
                }
            }
        }

        for (int i = 0; i < 9; i++) {
            unordered_map<int, int> count;
            for (int j = 0; j < 9; j++) {
                if (board[j][i] == '.')
                    continue;
                count[board[j][i]]++;
                if (count[board[j][i]] > 1) {
                    return false;
                }
            }
        }

        for (int r = 0; r < 9; r += 3) {
            for (int c = 0; c < 9; c += 3) {

                unordered_map<int, int> count;

                int boxRow = (r / 3) * 3;
                int boxCol = (c / 3) * 3;
                for (int i = boxRow; i < boxRow + 3; i++) {
                    for (int j = boxCol; j < boxCol + 3; j++) {
                        if (board[i][j] == '.')
                            continue;
                        count[board[i][j]]++;
                        if (count[board[i][j]] > 1) {
                            return false;
                        }
                    }
                }
            }
        }
        return true;
    }
};
