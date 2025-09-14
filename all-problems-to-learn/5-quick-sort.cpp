#include<bits/stdc++.h>
using namespace std;

/*
    What is the quick sort algorithm?
    First step: Pick a pivot, what is a pivot?
    Its any element by our choice we can pick the random emement, the first element or the last element.

    We are picking the first element of the given array.
    Here we just need to do is: Pick up a pivot and place it on the correct place 
    where it should be according to the sorted array.

    1.That is the algorightm: Pickup the pivot and place it at it's correct place that's it.
    2.What shall happen to other elements? we shall pick the other elements step by step
    and place the smaller elemet from the pivot element to the left and the larger element
    than the pivot to the right.

    eg: 
    [4, 6, 2, 5, 7, 9, 1, 3]
    picked pivot: 4 (first element of the array)

    new array: [2, 1, 3, 4, 5, 6, 7, 9]
    smaller on the left and larger on the right;

    after one step one element is at correct place in the array the one we have picked as a pivot.

    how are we going to keep the elements smaller than pivot to the left 
    and larger than pivot to the right.
*/

int sortAccToPiv(int low, int high, vector<int>&arr){
    int i = low + 1, j = high;
    int piv = arr[low];
    while (i <= j) {
        while (arr[i] <= piv && i < high) i++;
        while (arr[j] > piv && j > low) j--;
        if (i < j) swap(arr[i], arr[j]);
    }

    while(arr[j] > piv){
        j--;
    }

    swap(arr[low], arr[j]);
    return j;
}

void quicksort(int low, int high, vector<int>&arr){
    if(low >= high){
        return;
    }
    
    int mid = sortAccToPiv(low, high, arr);
    quicksort(low, mid-1, arr);
    quicksort(mid + 1, high, arr);
}

int main(){
    vector<int>arr = {2, 3, 1, 4};
    quicksort(0, arr.size()-1, arr);

    for(auto &it: arr){
        cout<<it<<" ";
    }

    cout<<endl;
}