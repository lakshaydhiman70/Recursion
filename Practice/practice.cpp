#include<bits/stdc++.h>
using namespace std;

/*
what are the subsequences?
if we have given an array like: [1, 2, 3]
then the subsequences are like: [], [1], [2], [3], [1, 2], [1, 3], [2, 3], [1, 2, 3]
here as you can see: 
if we want to build a subsequence like: [1, 3]
so here what are we doing we are just picking up element like: 1 and not picking up element 2 then 
again picking up the element 3 that is how we are getting [1, 3]
*/
void printsubsequences(int idx, int n, vector<int>&arr, vector<int>&temp){
    if(idx >= n){
        for(auto &it: temp){
            cout<<it<<" ";
        }

        cout<<endl;
        return;
    }

    //pick
    temp.push_back(arr[idx]);
    printsubsequences(idx + 1, n, arr, temp);

    //not pick
    temp.pop_back();
    printsubsequences(idx + 1, n, arr, temp);
}

/*
we have given a string and we need to print all the strings that we can make from the given string
eg: abc => abc, acb, bac, bca, cab, cba;
this is like a permutation.

so how can we achieve it?
which approach shall we use here?
we have abc
we want acb how can we achieve it?

*/

void printallstrings(int n, string s, string temp, vector<bool>&flag){
    if(temp.size() == n){
        for(auto &it: temp){
            cout<<it<<" ";
        }
        cout<<endl;
        return;
    }

    for(int i=0; i<n; i++){
        if(!flag[i]){
            //pick the element
            flag[i] = true;
            printallstrings(n, s, temp + s[i], flag);
            flag[i] = false;
        }
    }
}

int main(){
    // vector<int>arr = {1, 2, 3}, temp;
    // printsubsequences(0, arr.size(), arr, temp);

    string s = "aabc";
    int n = s.size();
    vector<bool>flag(n, false);

    printallstrings(n, s, "", flag);
}