#include<bits/stdc++.h>
using namespace std;
bool isSafe(vector<vector<int>>& board,int row,int col,int digit)
    {
        for(int i=0;i<9;i++)
        {
            if(board[i][col]==digit)
            {
                return false;
            }
        }
        for(int i=0;i<9;i++)
        {
            if(board[row][i]==digit)
            {
                return false;
            }
        }
        int strow=(row/3)*3;
        int stcol=(col/3)*3;
        for(int i=strow;i<strow+3;i++)
        {
            for(int j=stcol;j<stcol+3;j++)
            {
                if(board[i][j]==digit)
                {
                    return false;
                }
            }
        }
        return true;
    }

    bool sudoku(vector<vector<int>>& board,int row,int col)
    {
        if(row==9) 
        {
        return true;
        }

        int newrow = row;
        int newcol = col + 1;
        if(col + 1 == 9) {
            newrow = row + 1;
            newcol = 0;
        }

        if(board[row][col]!=0)
            return sudoku(board,newrow,newcol);

        for(int digit=1;digit<=9;digit++)
        {
            if(isSafe(board,row,col,digit))
            {
                board[row][col]=digit;
                if(sudoku(board,newrow,newcol)) return true;
                board[row][col]=0;
            }
        }
        return false;
    }

   int main()
{
  vector<vector<int>>board(9,vector<int>(9));
board={{0, 0, 8, 0, 0, 0, 0 ,0, 0},
       {4, 9, 0, 1, 5, 7, 0, 0, 2},
       {0, 0, 3, 0, 0, 4, 1, 9, 0},
       {1, 8, 5, 0, 6, 0, 0, 2, 0},
       {0, 0, 0, 0, 2, 0, 0, 6, 0},
       {9, 6, 0, 4, 0, 5, 3, 0, 0},
       {0, 3, 0, 0, 7, 2, 0, 0, 4},
       {0, 4, 9, 0, 3, 0, 0, 5, 7},
       {8, 2, 7, 0, 0, 9, 0, 1, 3}};
       sudoku(board,0,0);
       for(int i=0;i<9;i++)
        {
        for(int j=0;j<9;j++)
        {
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
}
