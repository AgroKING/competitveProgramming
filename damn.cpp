#include <bits/stdc++.h>
using namespace std;


int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		std::vector<int> A(n);
		for(int i=0;i<n;i++){
			cin>>A[i];

		}
		for(int i=0;i<n-1;i++){
			if(i%2==0){
				if(A[i]>=A[i+1]){
					swap(A[i],A[i+1]);
				}
			}
			else{
				if(A[i]<=A[i+1]){
					swap(A[i],A[i+1]);
				}
			}

		}
		
		for(int k=0;k<n;k++){
			cout<<A[k]<<" ";
		}
		cout<<endl;

	}



}