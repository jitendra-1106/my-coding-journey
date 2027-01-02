#include<iostream>
#include<vector>
using namespace std;

//leetcode = Problem no : 51(hard)

bool isSafe(vector<string> &board, int row, int col, int n){ //O(n)
    //horizontally
    for (int j = 0; j < n; j++)
    {
        if(board[row][j] == 'Q'){
            return false;
        }
    }

    //vertical
    for (int i = 0; i < n; i++)
    {
        if(board[i][col] == 'Q'){
            return false;
        }
    }

    //left diagonal
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
    {
        if(board[i][j] == 'Q'){
            return false;
        }
    }

    //right diagonal
    for (int i = row, j = col; i >= 0 && j < n; i--, j++)
    {
        if(board[i][j] == 'Q'){
            return false;
        }
    }
    return true;
}


void nQueens(vector<string> &board, int n, int row, vector<vector<string>> &ans){
    if(row == n){
        ans.push_back(board);
        return;
    }

    for (int j = 0; j < n; j++)
    {
        if(isSafe(board, row, j, n)){
            board[row][j] = 'Q';
            nQueens(board, n, row+1, ans);
            board[row][j] = '.';
        }
    }
    
}


vector<vector<string>> solveNQueens(int n){
    vector<string> board(n, string(n, '.'));
    vector<vector<string>> ans;

    nQueens(board, n, 0, ans);
    return ans;
}

// TC: O(n * n!)
// SC: O(n^2) for board + O(n) recursion stack

int main(){
    int n = 4;

    vector<vector<string>> ans = solveNQueens(n);

    for(auto board : ans) {
        for(auto row : board) {
            cout << row << endl;
        }
        cout << endl;
    }

    return 0;
}