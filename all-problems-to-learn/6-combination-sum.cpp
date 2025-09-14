#include<bits/stdc++.h>
using namespace std;

void combination_sum(int idx, int n, int k, vector<int>&arr, vector<int>&temp){
    
    if(idx >= n || k <=0){
        if(k == 0){
            for(auto &it: temp){
                cout<<it<<" ";
            }
            cout<<endl;
        }

        return;
    }

    temp.push_back(arr[idx]);
    combination_sum(idx, n, k - arr[idx], arr, temp);
    temp.pop_back();

    combination_sum(idx + 1, n, k, arr, temp);
}


int main(){
    vector<int>arr = {2,3,5};
    int n = arr.size();

    vector<int>temp;
    combination_sum(0, n, 8, arr, temp);
}