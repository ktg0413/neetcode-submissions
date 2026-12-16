class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int row = board.size();
        int col = board[0].size();

        // row check
        for(int r = 0; r < row; r++) {
            unordered_set<char> rowSet;
            for(int c = 0; c < col; c++){
                if(board[r][c] == '.'){
                    continue;
                } else if(rowSet.count(board[r][c])){
                    return false;
                } else {
                    rowSet.insert(board[r][c]);
                }
            }
        }
        // column check
        for(int c = 0; c < col; c++){
            unordered_set<char> colSet;
            for(int r = 0; r < row; r++) {
                if(board[r][c] == '.'){
                    continue;
                } else if(colSet.count(board[r][c])){
                    return false;
                } else {
                    colSet.insert(board[r][c]);
                }
            }                
        }
        // box check
        for(int r = 0; r < 9; r += 3) {
            for(int c = 0; c < 9; c += 3) {
                unordered_set<char> boxSet;

                for(int i = r; i < r + 3; i++) {
                    for(int j = c; j < c + 3; j++) {
                        if(board[i][j] == '.') {
                            continue;
                        } else if(boxSet.count(board[i][j])) {
                            return false;
                        } else {
                            boxSet.insert(board[i][j]);
                        }
                    }
                }
            }
        }

        return true;
    }
};
