#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int opt= n-1;
		long long  ans = ((n^opt)+1);
 
		cout<<ans<<endl;
	}
}