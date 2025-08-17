#include<bits/stdc++.h>
using namespace std;

bool subSeq(int i, int n, int k, int sum, vector<int>&arr, vector<int>&temp){
    if(i == n){
        if(sum == k){
            for(auto &it: temp){
                cout<<it<<" ";
            }
            cout<<endl;
            return true;
        }
        return false;
    }

    //pick
    temp.push_back(arr[i]);
    if(subSeq(i + 1, n, k, sum + arr[i], arr, temp))return true;

    //not pick
    temp.pop_back();
    if(subSeq(i + 1, n, k, sum, arr, temp))return true;

    return false;
}

int main(){
    vector<int>arr = {2, 2, 1}, temp;
    subSeq(0, arr.size(), 2, 0, arr, temp);
}