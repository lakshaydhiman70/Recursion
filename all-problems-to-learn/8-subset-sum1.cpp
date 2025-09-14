#include<bits/stdc++.h>
using namespace std;
/*
Given an integer array nums of unique elements, return all possible subsets (the power set).
The solution set must not contain duplicate subsets. Return the solution in any order.
eg: [1,2,3]
Output: [[],[1],[2],[1,2],[3],[1,3],[2,3],[1,2,3]]
*/
void subsetsum1(int i, int n, vector<int>&arr, vector<int>&temp){
    if(i >= n){
        cout<<"[ ";
        for(auto &it: temp){
            cout<<it<<" ";
        }
        cout<<']'<<endl;
        return;
    }

    //pick
    temp.push_back(arr[i]);
    subsetsum1(i + 1, n, arr, temp);
    temp.pop_back();
    subsetsum1(i + 1, n, arr, temp);
}

int main(){
    vector<int>arr = {1, 2, 3}, temp;
    subsetsum1(0, arr.size(), arr, temp);
}