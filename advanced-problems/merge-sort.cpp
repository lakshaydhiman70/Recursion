#include<bits/stdc++.h>
using namespace std;

/*
    This algo is based on divide and merge.
    here the main logic is to merge the sorted arrays: we have a logic to merge two arrays
    but when we are merging the array the both the arrys needs to be softed that's what we are doing
    with divide and conquer sorting the smaller arrays and then merge logic is merging those arrays.
    that how we are getting the whole array sorted at the end.
*/
//functional way to solve merge sort
vector<int>mergeArrays(vector<int>arr1, vector<int>arr2){
    int i = 0, j = 0, n = arr1.size(), m = arr2.size();
    vector<int>ans;
    while(i < n && j < m){
        if(arr1[i] <= arr2[j]){
            ans.push_back(arr1[i]);
            i++;
        }
        else{
            ans.push_back(arr2[j]);
            j++;
        }
    }

    while(i<n){
        ans.push_back(arr1[i]);
        i++;
    }

    while(j<m){
        ans.push_back(arr2[j]);
        j++;
    }

    return ans;
}

vector<int> mergeSort(int left, int right, vector<int>&arr){
    if(left == right){
        auto vec = {arr[left]};
        return vec;
    }

    vector<int>leftArr = mergeSort(left, (left + right) / 2, arr);
    vector<int>rightArr = mergeSort(((left + right) / 2 ) + 1, right, arr);

    return mergeArrays(leftArr, rightArr);
}

//parameterised way of doing merge sort
void mergeTwoArrays(int left, int mid, int right, vector<int>&arr){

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

//parameterised way of doing merge sort
void mergePSort(int left, int right, vector<int>&arr){
    if(left == right)return;

    int mid = (left + right)/2;

    mergePSort(left, mid, arr);
    mergePSort(mid + 1, right, arr);

    mergeTwoArrays(left, mid, right, arr);
}

int main(){
    vector<int>arr = {5, 3, 2, 2, 1, 1};
    mergePSort(0, arr.size()-1, arr);

    for(auto &it: arr){
        cout<<it<<" ";
    }
    cout<<endl;
}