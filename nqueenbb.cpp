#include <iostream>
#include <bits/stdc++.h>

using namespace std;

void printBoard(vector<string>& board, int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}


void solve(int col, vector<string>&board, vector<vector<string>>&ans, vector<bool>&leftrow, vector<bool>&upper, vector<bool>&lower, int n)
{
    if(col==n)
    {
        ans.push_back(board);
        return;
    }

    for(int row=0; row<n; row++)
    {
        if(leftrow[row]==0 && lower[row+col]==0 && upper[n-1+col-row]==0)
        {
            board[row][col]='Q';
            leftrow[row]=1;
            upper[n-1 + col-row] =1;
            lower[row+col] =1;
            solve(col+1, board, ans, leftrow, upper, lower, n);
            board[row][col]='.';
            leftrow[row]=0;
            upper[n-1 + col-row] =0;
            lower[row+col] =0;
        }
    }
}


int main()
{
    int n;
    cout<<"Enter n:";
    cin>>n;

    vector<string> board(n);
    string s(n, '.');
    for(int i=0; i<n; i++)
    {
        board[i]=s;
    }

    vector<bool> leftrow(n,0);
    vector<bool> upper(2*n-1, 0);
    vector<bool> lower(2*n-1, 0);

    int r,c;
    cout<<"Enter value of row & col"<<endl;
    cin>>r>>c;

    board[r][c] = 'Q';
    leftrow[r]=1;
    upper[n-1 + c-r] =1;
    lower[r+c] =1;

    vector<vector<string>> ans;

    solve(0, board, ans, leftrow, upper, lower, n); 

    if(ans.size()==0)
    {
        cout<<"No soln exists"<<endl;
    }
    for(int i=0; i<ans.size(); i++)
    {
        printBoard(ans[i], n);
    }

}