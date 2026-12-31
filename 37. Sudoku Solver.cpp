class Solution {
public:
    bool isSafe(int r, int c, vector<vector<char>>& b, char v) {
        for (int i = 0; i < 9; i++) {
            if (b[r][i] == v){
                return false;
            }
            
            if (b[i][c] == v) {
                return false;
            }

            if (b[3 * (r / 3) + i / 3][3 * (c / 3) + i % 3] == v) {
                return false;
            }
        
        }
        
        return true;
    }


    bool solve(vector<vector<char>>& b) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                if (b[i][j] == '.') {
                    for (char v = '1'; v <= '9'; v++) {

                        if (isSafe(i, j, b, v)) {
                            b[i][j] = v;
                            if (solve(b)) {
                                return true;
                            }

                            b[i][j] = '.';
                        }
                    }
                    
                    return false;
                }
            }
        }
        return true;
    }

    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }
};
