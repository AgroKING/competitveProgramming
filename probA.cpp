#include<bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		if(s.length()<=10){
			cout<<s<<endl;
		}
		else{
			int size = s.length();
			cout<<s[0]<<size-2<<s[size-1]<<endl;
		}

	}
}