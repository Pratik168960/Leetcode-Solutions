// LeetCode Problem 794_Valid_Tic_Tac_Toe_State
// Status: Accepted
// Language: C++


class Solution {
public:
    bool validTicTacToe(vector<string>& board) {
        int x = 0, o = 0;
        for (auto& r : board)
            for (char c : r)
                x += (c == 'X'), o += (c == 'O');

        auto w = [&](char c) {
            for (int i = 0; i < 3; i++) {
                if (board[i][0] == c && board[i][1] == c && board[i][2] == c) return true;
                if (board[0][i] == c && board[1][i] == c && board[2][i] == c) return true;
            }
            if (board[0][0] == c && board[1][1] == c && board[2][2] == c) return true;
            if (board[0][2] == c && board[1][1] == c && board[2][0] == c) return true;
            return false;
        };

        if (x != o && x != o + 1) return false;
        if (w('X') && x != o + 1) return false;
        if (w('O') && x != o) return false;
        return true;
    }
};
