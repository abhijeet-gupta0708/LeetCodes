class Solution {
public:

    bool solve (vector<vector<char>>& board)
    {
        int row=board.size();
        int col=board[0].size();
        for(int i=0;i<board.size();i++)
        {
            for(int j=0;j<board[0].size();j++)
            {

                if(board[i][j]=='.')
                {
                    for(char c='1';c<='9';c++)
                    {
                        if(iscondtrue(board,i,j,c))
                        {
                            board[i][j]=c;

                            if (solve(board))
                            return true;

                            else
                            board[i][j]='.';
                        }
                    }
                return false;


                }
            }
        }
        return true;
    }

    bool iscondtrue(vector<vector<char>>& board,int row,int col,char c)
    {

        for(int i=0;i<9;i++)
        {
            if(board [i][col]==c)
            return false;
            
            if(board [row][i]==c)
            return false;
        }
         int startrow=(row/3)*3;
        int startcol=(col/3)*3;

        for(int i=0;i<3;i++)
        {
            for(int j=0;j<3;j++)
            {
                if(board[startrow+i][startcol+j]==c)
                    return false;
            }
        }
        return true;
    }
    void solveSudoku(vector<vector<char>>& board) {

        solve (board);
        
    }
};