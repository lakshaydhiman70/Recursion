#include<bits/stdc++.h>
using namespace std;

void printAllSubSequencesHavingSumK(int i, int n, int k, int sum, vector<int>&arr, vector<int>&temp){
    if(i >= n){
        if(sum == k){
            for(auto &it: temp){
                cout<<it<<" ";
            }
            cout<<endl;
        }

        return;
    }

    //pick
    temp.push_back(arr[i]);
    printAllSubSequencesHavingSumK(i + 1, n, k, sum + arr[i], arr, temp);

    //not pick
    temp.pop_back();
    printAllSubSequencesHavingSumK(i + 1, n, k, sum, arr, temp);
}



int main (){
    vector<int>arr = {1, 2, 1}, temp;
    printAllSubSequencesHavingSumK(0, arr.size(), 2, 0, arr, temp);
}