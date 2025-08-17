#include<bits/stdc++.h>
using namespace std;

int countSubSeq(int i, int n, int k, int sum, vector<int>&arr){
    if(i >= n){
        if(sum == k){
            return 1;
        }

        return 0;
    }

    //pick
    int pick = countSubSeq(i + 1, n, k, sum + arr[i], arr);

    //not pick
    int notPick = countSubSeq(i + 1, n, k, sum, arr);

    return pick + notPick;
}

int main(){
    vector<int>arr = {1, 2, 1, 1};
    cout<<countSubSeq(0, arr.size(), 2, 0, arr);
}