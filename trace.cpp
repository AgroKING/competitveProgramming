#include <bits/stdc++.h>
using namespace std;



int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int v[n][n];
		for(int i=0;i<n;i++){
			for(int j =0;j<n;j++){
				cin>>v[i][j];
			}
		}

		int max_trace= INT_MIN;
		for(int s = 1;s<=n;s++){
			for(int i=0;i<=n-s;i++){
				for(int j =0;j<=n-s;j++){
					int trace=0;
					for(int k=0;k<s;k++){
						trace +=v[i+k][j+k];
					}

					max_trace = max(max_trace,trace);
				}
			}
		}

		cout<<max_trace<<endl;
	}

}
/*


condn for 
r+i-1,c+j-1

*/