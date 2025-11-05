#include <bits/stdc++.h>
using namespace std;


int main(){
	
	
	int n,k;
	cin>>n>>k;
	int s=n-1;
	std::vector<int> c;
	for(int i=0;i<n;i++){
		int a;
		cin>>a;

		c.push_back(a);
	}
	
	int cost,mult;
	cost =0 ;
	mult =1;
	int p=n/k;
	// sort not work :<
	sort(c.rbegin(),c.rend());
	/*for(int i:c){
		cout<<i<<" ";
	}
	cout<<endl;*/
/*
	if(k==1){
		while(item--){
			for(int i = s;i>s-item;i++){
				cost += (c[i]*(mult+1));
			}
			mult++;
			s-=item;
		}
	}*/
	 if(k>=n){
		for(int i =0 ; i<n;i++){
			cost = cost + c[i];
		}
	}
	
	else{

		while(s>=0){
		for(int i=s; i > s-k && i >= 0; i--){
			cost = cost + (mult*c[i]);
		}
		s=s-k;
		mult++;
	}
	}

	cout<<cost<<endl;
	
	
}