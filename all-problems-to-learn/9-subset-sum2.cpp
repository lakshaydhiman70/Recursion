#include<bits/stdc++.h>
using namespace std;

/*
Given an integer array nums that may contain duplicates, return all possible subsets (the power set).
The solution set must not contain duplicate subsets. Return the solution in any order.

Input: nums = [1,2,2]
Output: [[],[1],[1,2],[1,2,2],[2],[2,2]]
*/
void subsetsum2(int idx, int n, vector<int>&arr, vector<int>&temp, vector<vector<int>>&ans){
    
    ans.push_back(temp);

    for(int i=idx; i<n; i++){
        if(i!=idx && arr[i] == arr[i - 1])continue;
        temp.push_back(arr[i]);
        subsetsum2(i+1, n, arr, temp, ans);
        temp.pop_back();
    }
}

vector<vector<int>> subsetsWithDup(vector<int>& nums) {
    int n = nums.size();
    vector<int>temp;
    vector<bool>flag(n, false);
    vector<vector<int>>ans;
    subsetsum2(0, n, nums, temp, ans);
    for(auto &it: ans){
        for(auto &res: it){
            cout<<res<<" ";
        }
        cout<<endl;
    }
    return ans;
}

int main(){
    vector<int>nums = {1, 2, 3};
    subsetsWithDup(nums);
}