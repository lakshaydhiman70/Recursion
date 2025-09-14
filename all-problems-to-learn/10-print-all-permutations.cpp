#include<bits/stdc++.h>
using namespace std;

/*
Given an array nums of distinct integers, 
return all the possible permutations. You can return the answer in any order.
*/
void permutations1(){

}

/*
In this approach we shall not use the extra space we just swap the elements in between the array.
here we are fixing the element at idx and then calling for the remaining elements of the array.
How swapping solves this

Normally, you’d need to keep track of "which numbers are used" — but here’s the trick (the crux of this approach):

Instead of using an extra data structure,

we swap elements in the array itself so that the chosen element moves into the correct position.

Example:
arr = [1,2,3], idx=0

Swap(0,0): keep 1 in place → recurse on [2,3].

Swap(1,0): move 2 to the front → [2,1,3] → recurse on [1,3].

Swap(2,0): move 3 to the front → [3,2,1] → recurse on [2,1].

At every step, recursion handles "the rest of the array".

When recursion finishes, we swap back to restore the original order → this is called backtracking.
*/
void permutations_approach2(int idx, int n, vector<int>&arr, vector<bool>&flag, vector<vector<int>>&ans){
    if(idx >= n){
        ans.push_back(arr);
        return;
    }

    for(int i=idx; i<n; i++){
        swap(arr[i], arr[idx]);
        permutations_approach2(idx + 1, n, arr, flag, ans);
        swap(arr[i], arr[idx]);
    }
}

vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>>ans;
    vector<bool>flag(nums.size(), false);
    
    permutations_approach2(0, nums.size(), nums, flag, ans);
    for(auto &it: ans){
        for(auto &res: it){
            cout<<res<<" ";
        }
        cout<<endl;
    }
    return ans;
}

int main(){
    vector<int>arr = {1, 2, 3};
    permute(arr);
}