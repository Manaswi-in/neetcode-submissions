class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        //rows
        for(int i=0; i<9; i++) {
            unordered_set<char> mp;
              for(int j=0; j<9; j++) {
            if(board[i][j] == '.') continue;

            if(mp.count(board[i][j])) return false;
            else {
                mp.insert(board[i][j]);
            }
        }
    }

        //columns
        for(int i=0; i<9; i++) {
            unordered_set<char> mp;
              for(int j=0; j<9; j++) {
            if(board[j][i] == '.') continue;

            if(mp.count(board[j][i])) return false;
            else {
                mp.insert(board[j][i]);
            }
        }
    }

    //boxes
    // row / 3 & column % 3
    for(int b=0; b<9; b++) {
        unordered_set<char> mp;
        int cr = (b/3) * 3;
        int cc = (b%3) * 3;

        for(int x=0; x<3; x++) {
        for(int y=0; y<3; y++) {
            if(board[cr + x][cc + y] == '.') continue;

            if(mp.count(board[cr + x][cc + y])) return false;
            else {
                mp.insert(board[cr + x][cc + y]);
            }
        }
    }
    }
        return true;
    }
};
