#include<bits/stdc++.h>
using namespace std;

//Problem 1
void print_one_till_n(int n){
    if(n == 0)return;
    print_one_till_n(n - 1);
    cout<<n<<endl;
}

//Problem2
void print_n_till_one(int n){
    if(n == 0)return;
    cout<<n<<endl;
    print_n_till_one(n - 1);
}



int main(){
    print_n_till_one(5);
}