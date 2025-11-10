#include <iostream>
#include <vector>
using namespace std;

bool issafe(int row, int col, vector<string>& board, int n)
{
    int duprow = row;
    int dupcol = col;

    // Check upper-left diagonal
    while (row >= 0 && col >= 0)
    {
        if (board[row][col] == 'Q') return false;
        row--;
        col--;
    }

    row = duprow;
    col = dupcol;

    // Check left side
    while (col >= 0)
    {
        if (board[row][col] == 'Q') return false;
        col--;
    }

    row = duprow;
    col = dupcol;

    // Check lower-left diagonal
    while (row < n && col >= 0)
    {
        if (board[row][col] == 'Q') return false;
        row++;
        col--;
    }

    return true;
}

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

void solve(int col, vector<string>& board, vector<vector<string>>&ans, int n)
{
    if (col == n)
    {
        ans.push_back(board);
        return;
    }

    for (int row = 0; row < n; row++)
    {
        if (issafe(row, col, board, n))
        {
            board[row][col] = 'Q';
            solve(col + 1, board, ans, n);
            board[row][col] = '.'; // backtrack
        }
    }
}

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;
    
    vector<vector<string>> ans;
    vector<string> board(n);
    string s(n, '.');
    for(int i=0; i<n; i++)
    {
        board[i] = s;
    }

    int r;
    cout<<"Enter row of first queen: ";
    cin>>r;

    board[r][0] = 'Q';

    cout << "\nSolutions for " << n << "-Queens:\n\n";
    solve(1, board, ans, n );
    if(ans.size()==0)
    {
        cout<<"No solution exists";
    }
    for(int i=0; i<ans.size(); i++)
    {
        printBoard(ans[i], n);
    }
    return 0;
}
