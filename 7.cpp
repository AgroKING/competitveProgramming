#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,prod,newprod;
	prod=1;
	newprod=1;
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		a[i]=x;
		prod=prod*x;
	}

	sort(a,(a+n));
	cout<<a[0]<<endl;
	cout<<a[3];
	//to find minimum val;
	for(int i=a[0];i<a[3];i++){
		if((i^3)>prod){
			newprod=i;
		}
	}
		cout<<newprod<<endl;
	
	
	return 0;
}