class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int row[9][9] = {0};
        int column[9][9] = {0};
        int box[9][9] = {0};

        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j] == '.'){
                    continue;
                }
                int digit=board[i][j]-'1';
                int boxidx= (i/3) * 3 + (j/3);
                if(row[i][digit]==1|| column[j][digit]==1 || box[boxidx][digit]==1){
                   return false; 
                }
                row[i][digit]=1;
                column[j][digit]=1;
                box[boxidx][digit]=1;
            }
        }
        return true;


        
    }
};
