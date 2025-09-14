#include<bits/stdc++.h>
using namespace std;

/*
    Simplified Explanation of the Code
    This program prints all unique permutations of a given string (e.g., "aabc").
    The main challenge here is handling duplicate characters so that the same permutation does not get generated multiple times.
    Key Idea

    When generating permutations, duplicates can occur if we treat identical characters separately.
    To avoid this, the code uses this condition:
    if (i > 0 && s[i] == s[i - 1] && !flag[i-1]) continue;
    This line prevents duplicates by enforcing a rule:
    If the current character s[i] is the same as the previous character s[i-1],
    And if the previous character has not yet been used (!flag[i-1]),

    Then skip using this character.
    Why This Works
    Let’s break it with the string "aabc":
    Start with index 0
    Pick 'a' → then try the next character...
    You can build strings like "aab", "aabc", etc.
    Now imagine starting from index 1 (the second 'a'):
    You try to pick this 'a' while the first 'a' (at index 0) hasn’t been picked yet.
    Without the condition, you’d again build strings like "aab", "aabc" → duplicates!
    The condition stops this from happening. It forces us to always pick duplicates in order — meaning we can only use the second 'a' if the first 'a' has already been chosen.
    This way, duplicates are grouped together and permutations remain unique.
*/
void print_all_strings(string s, int n, vector<bool>&flag, string temp){
    if(temp.size() == n){
        for(auto &it: temp){
            cout<<it<<" ";
        }

        cout<<endl;
        return;
    }

    for(int i=0; i<n; i++){
        if(!flag[i]){
            if(i > 0 && s[i] == s[i - 1] && !flag[i-1])continue;
            flag[i] = true;
            print_all_strings(s, n, flag, temp + s[i]);
            flag[i]= false;
        }
    }
}

int main(){
    string s = "aabc";
    int n = s.size();
    vector<bool>flag(n, false);
    string temp = "";
    sort(s.begin(), s.end());
    print_all_strings(s, s.size(), flag, temp);
}