#include<bits/stdc++.h>
using namespace std;


/*
    Problem link: https://leetcode.com/problems/combination-sum-ii/description/
    In this prob we need to give all the distinct combinations which shall give the sum as k.

    and the main task in this problem is to find the distinct combinations
    this is the main condition in this problem which is helping us to not build duplicates
    if(idx > i && arr[idx] == arr[idx - 1])

    if you run the solution with eg: [1, 1, 2] target: 3
    in the first call we shall pick 1 then we shall not pick the 1 at the idx 1 then we shall pick 2 which shall give us sum: 3 
    so here one combination is [1(0), 2(2))]
    now if we move to idx 1 we shall again pick the 1 which is on the 1st idx and then we shall pick the 2 which is on the 2nd idx 
    then again we shall get the same combination which shall give us sum = 3, combination: [1(1), 2(2)]

    the main confusion in this problem is why we are using this condition: if(idx > i && arr[idx] == arr[idx - 1])
    now if we think what we are doing in this problem is we are just fixing one element and then just moving towards the next set
    suppose we have given: [1, 1, 1, 2] t = 3
    here if we don't have that condition our system shall pick the [1(0), 1(1), 2(3)]
    now suppose in the initial loop system shall pick - [1(1), 1(2), 2(3)]
    now we shall get duplicates so this we need to remove that is why we are using this condition

    in plain terms:
    here what we are doing we are fixing one element and then calling for the rest right?
    in eg: 1, 1, 2
    first we are fixing the element at 0 then calling for the rest 
    after first iteration we are fixing the element at 1 but if we are starting from 1 again we tend to get duplicates.
    that is the main reason we are picking up the duplicates together.
    we need to pick duplicates together [1, 1]
    we can't 
*/
void solve(int i, int n, int k, vector<int>&arr, vector<int>&temp, vector<vector<int>>&ans){
    if(i>=n || k <= 0){
        if(k == 0){
            ans.push_back(temp);
        }

        return;
    }

    for(int idx = i; idx < n; idx++){
        //pick
        if(arr[idx]<=k){
            if(idx > i && arr[idx] == arr[idx - 1]){
                continue;
            }
            temp.push_back(arr[idx]);
            solve(idx + 1, n, k - arr[idx], arr, temp, ans);
            temp.pop_back();
        }
        else break;
    }
}

vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
    int n = candidates.size();
    vector<int>temp;
    vector<vector<int>>ans;
    solve(0, n, target, candidates, temp, ans);

    return ans;
}

int main(){
    vector<int>arr = {10,1,2,7,6,1,5};
    auto ans = combinationSum2(arr, 8);

    for(auto &it: ans){
        for(auto &res: it){
            cout<<res<<" ";
        }
        cout<<endl;
    }
}