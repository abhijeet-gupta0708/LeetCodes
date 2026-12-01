// Our main idea is to find the if there exist a Queen in previous columns 

class Solution {
public:
    bool safe(int col,vector<string>&board,int row,int n)
    {
        int db=row;
        int dc=col;

        // Check kro Left upper diagonal pe

        while(db>=0 && dc>=0)
        {
            if(board[db][dc]=='Q')
            return false;

            db--;
            dc--;
        }
        // Check all previos rows 

        dc=col;
        db=row;
        while(dc--)
        {
            if(board[db][dc]=='Q')
            return false;
        }

        // checking left  side diagonal
            dc=col;
        while(db<n && dc>=0)
        {
            if(board[db][dc]=='Q')
            return false;

            db++;
            dc--;
        }

        return true;

    }
    void solve(int col,vector<vector<string>>&ans, vector<string>&board,int n)
    {
        if(col==n)
        {
            ans.push_back(board);
            return ;
        }

        //Row Traversal 
        for(int i=0;i<n;i++)
        {

            if(safe(col,board,i,n))
        {
            board[i][col]='Q';

            solve(col+1,ans,board,n);

            board[i][col]='.';
        }

        }

    }
    vector<vector<string>> solveNQueens(int n) {

        vector<vector<string>>ans;
        vector<string>board(n);
        string s(n,'.');


        for(int i=0;i<n;i++)
        board[i]=s;

        solve(0,ans,board,n);

        reverse(ans.begin(),ans.end());

        return ans;


        
    }
};