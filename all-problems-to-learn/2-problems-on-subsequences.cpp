#include<bits/stdc++.h>
using namespace std;

/*
    Problem3
    Print all the Subsequences;
    arr: [1, 2, 3]
    subsequences are: [], [1], [2], [3], [1, 2], [1, 3], [2, 3], [1, 2, 3];
    Here we are going to use pick and not pick technique;
    suppose we are picking subsequence like: [1, 3] then how we shall pick is: 
    we first pick 1 then not pick 2 then pick 3;
*/
void print_all_subsequences(int idx, int n, vector<int>&arr, vector<int>&temp){
    if(idx >= n){
        for(auto &it: temp){
            cout<<it<<" ";
        }
        cout<<endl;

        return;
    }

    //pick
    temp.push_back(arr[idx]);
    print_all_subsequences(idx + 1, n, arr, temp);
    temp.pop_back();

    //not pick
    print_all_subsequences(idx + 1, n, arr, temp);
}

int main(){
    vector<int>arr = {1, 2, 3};
    vector<int>temp;
    print_all_subsequences(0, 3, arr, temp);
}