#include<bits/stdc++.h>
using namespace std;

bool ispalingdrome(int st, int end, string s){
    
    while(st <= end){
        if(s[st] != s[end])return false;
        st++;
        end--;
    }
    
    return true;
}

void solve(int idx, string s,vector<string>&path, vector<vector<string>>&ans){
    if(idx == s.size()){
        ans.push_back(path);
        return;
    }

    for(int i=idx; i<s.size(); i++){
        if(ispalingdrome(idx, i, s)){
            path.push_back(s.substr(idx, i - idx +1));
            solve(i + 1, s, path, ans);
            path.pop_back();
        }
    }
}

vector<vector<string>> partition(string s) {
    vector<string>path;
    vector<vector<string>>ans;
    solve(0, s, path, ans);
    return ans;
}

int main(){
    auto ans = partition("aabb");
    for(auto &it: ans){
        for(auto &res: it){
            cout<<res<<" ";
        }
        cout<<endl;
    }
}