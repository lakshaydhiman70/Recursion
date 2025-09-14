#include<bits/stdc++.h>
using namespace std;

bool isvalid(int row, int col, vector<string>&board){
    int temprow = row, tempcol = col;

    while(tempcol >= 0){
        if(board[temprow][tempcol] == 'Q')return false;
        tempcol--;
    }

    temprow = row, tempcol = col;

    while(temprow >=0 && tempcol >= 0){
        if(board[temprow][tempcol] == 'Q')return false;
        temprow--;
        tempcol--;
    }

    temprow = row, tempcol = col;
    while(temprow < board.size() && tempcol >= 0){
        if(board[temprow][tempcol] == 'Q')return false;
        temprow++;
        tempcol--;
    }

    return true;
}

/*
here we are doing like: 
we are picking up one column and then we are move throuh that column and whichever
is not being attached we are putting our queen over there.
here we areusing recursion because we need to backtrack and form a new solution.
*/
void solve(int col, int n, vector<vector<string>>&ans, vector<string>&board){
    if(col >= n){
        ans.push_back(board);
        return;
    }

    for(int row = 0; row < n; row++){
        if(isvalid(row, col, board)){
            board[row][col] = 'Q';
            solve(col+1, n, ans, board);
            board[row][col] = '.';
        }
    }
}

vector<vector<string>> solveNQueens(int n) {
    vector<string> board(n, string(n, '.'));
    vector<vector<string>>ans;
    solve(0, n, ans, board);

    for(auto &it: ans){
        for(auto &res: it){
            cout<<res<<endl;
        }
        cout<<endl;
    }
    return ans;
}

int main(){
    solveNQueens(6);
}