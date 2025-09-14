#include<bits/stdc++.h>
using namespace std;

void _merge(int left, int mid, int right, vector<int>&arr){
    int i = left, j = mid+1;
    vector<int>temp;
    while(i <= mid && j <= right){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }
    }

    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }

    while(j<=right){
        temp.push_back(arr[j]);
        j++;
    }

    for(int i = left; i<=right; i++){
        arr[i] = temp[i - left];
    }
}

void merge_sort(int left, int right, vector<int>&arr){

    if(left >= right){
        return;
    }

    int mid = (left + right)/2;

    merge_sort(left, mid, arr);
    merge_sort(mid + 1, right, arr);

    _merge(left, mid, right, arr);
}

int main(){
    vector<int>arr = {5, 1, 3, 4, 2};
    merge_sort(0, arr.size()-1, arr);

    for(auto &it: arr){
        cout<<it<<" ";
    }

    cout<<endl;
}