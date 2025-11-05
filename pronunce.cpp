#include <bits/stdc++.h>
using namespace std;
std::set<char> v={'a','e','i','o','u'};

bool isVowel(char s){
    return v.find(s) != v.end();
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        string s;
        cin>>n>>s;
        
        if(s.size()<4){
            cout<<"YES"<<endl;
        }
        else{
            bool ver = true;
            for(int i=0; i<=s.size()-4; i++){  // Also fixed: i<=s.size()-4
                // Check for 4 consecutive CONSONANTS
                if(!isVowel(s[i]) && !isVowel(s[i+1]) && 
                   !isVowel(s[i+2]) && !isVowel(s[i+3])){
                    ver = false;
                    break;
                }
            }
            if(ver){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
    }
}