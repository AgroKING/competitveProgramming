#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,half;
    cin>>n;
    half=n/2;
    if(n%2==0){
        if(half%2==0){
            cout<<(half-2)/2;
        }
        else{
            cout<<(half-1)/2;
        }
    }
    else{
        cout<<0;
    }
    return 0;
}