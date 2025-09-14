#include<bits/stdc++.h>
using namespace std;


string getPermutation(int n, int k) {
    int fact = 1;
    vector<int>nums;
    for(int i = 1; i<n; i++){
        fact*=i;
        nums.push_back(i);
    }

    nums.push_back(n);
    k-=1;
    string ans = "";
    while(true){
        ans += to_string(nums[k/fact]);
        nums.erase(nums.begin() + (k/fact));

        if(nums.size() == 0){
            break;
        }

        k = k % fact;
        fact/=nums.size();
    }
    return ans;
}

string getPermutationmain(int n, int k) {
    int fact = 1;
    vector<int>permu;
    for(int i=1; i<n; i++){
        fact*=i;
        permu.push_back(i);
    }
    permu.push_back(n);
    string ans = "";
    k = k-1;
    while(true){
        ans = ans + to_string(permu[k/fact]);
        permu.erase(permu.begin() + (k/fact));

        if(permu.size() == 0){
            break;
        }

        k=k%fact;
        fact = fact/permu.size();
    }

    return ans;
}

int main(){
    cout<<getPermutation(3, 5);
}