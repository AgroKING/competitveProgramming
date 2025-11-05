#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,sum;
	cin>>n;
	sum = n*(n+1)/2;
	if(sum%2==0){
		cout<<0;
	}
	else{
		cout<<1;
	}
	// need to minimize sum right?

	return 0;
}


