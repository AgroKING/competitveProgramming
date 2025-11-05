#include <bits/stdc++.h>
using namespace std;

int main(){
	int T;
	
	cin>>T;
	while(T--){
	string t;
	cin>>t;
	int count=0;
	for(char m:t){
		if(m =='4'){
			count++;
		}
	}
	

	cout<<count<<endl;
}}
