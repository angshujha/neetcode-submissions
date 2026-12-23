
class Solution {
public:

    bool solve(vector<vector<char>>& board,
               string& word,
               int i, int j,
               int idx) {

        // Entire word matched
        if(idx == word.size()) {
            return true;
        }

        int n = board.size();
        int m = board[0].size();

        // Boundary and character checking
        if(i < 0 || j < 0 || i >= n || j >= m ||
           board[i][j] != word[idx]) {
            return false;
        }

        // Mark current cell as visited
        char temp = board[i][j];
        board[i][j] = '#';

        // Explore four directions
        bool ans =
            solve(board, word, i+1, j, idx+1) ||
            solve(board, word, i-1, j, idx+1) ||
            solve(board, word, i, j+1, idx+1) ||
            solve(board, word, i, j-1, idx+1);

        // Backtracking: restore original character
        board[i][j] = temp;

        return ans;
    }

    bool exist(vector<vector<char>>& board, string word) {

        int n = board.size();
        int m = board[0].size();

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(board[i][j] == word[0]) {

                    if(solve(board, word, i, j, 0)) {
                        return true;
                    }
                }
            }
        }

        return false;
    }
};
