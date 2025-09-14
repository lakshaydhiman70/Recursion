#include<bits/stdc++.h>
using namespace std;

/*
Problem link: https://www.geeksforgeeks.org/problems/rat-in-a-maze-problem/1
Here the answer should be in lexographical order as well that also we need to take care.
Mark this problem for future practice.
*/

void fun(int i, int j, int n, vector<vector<int>>& maze, vector<string>& ans, string& path) {
    if (i == n - 1 && j == n - 1 && maze[i][j] == 1) {
        ans.push_back(path);
        return;
    }

    // mark visited
    maze[i][j] = 0;

    // Down
    if (i + 1 < n && maze[i + 1][j] == 1) {
        path.push_back('D');
        fun(i + 1, j, n, maze, ans, path);
        path.pop_back();
    }

    // Left
    if (j - 1 >= 0 && maze[i][j - 1] == 1) {
        path.push_back('L');
        fun(i, j - 1, n, maze, ans, path);
        path.pop_back();
    }

    // Right
    if (j + 1 < n && maze[i][j + 1] == 1) {
        path.push_back('R');
        fun(i, j + 1, n, maze, ans, path);
        path.pop_back();
    }

    // Up
    if (i - 1 >= 0 && maze[i - 1][j] == 1) {
        path.push_back('U');
        fun(i - 1, j, n, maze, ans, path);
        path.pop_back();
    }

    // unmark visited
    maze[i][j] = 1;
}


vector<string> ratInMaze(vector<vector<int>>& maze) {
    vector<string>ans;
    string path;
    int n = maze.size();
    fun(0, 0, n, maze, ans, path);
    for(auto &it: ans){
        cout<<it<<endl;
    }
    return ans;
}

int main(){
    vector<vector<int>> vec = {{1, 0, 0, 0}, {1, 1, 0, 1}, {1, 1, 0, 0}, {0, 1, 1, 1}};
    ratInMaze(vec);
}