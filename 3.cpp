#include <bits/stdc++.h>
using namespace std;
void Ans(int x,int y){
	std::vector<string> v;
	v={"One","Two","Three","Four","Five","Six","Seven","Eight","Nine"};

	for(int i=x;i<=y;i++){
		if(i>9){
			if(i%2==0){
				cout<<"even"<<endl;
			}
			else{
				cout<<"odd"<<endl;
			}
		}
		else{
		cout<<v[i-1]<<endl;}

	}
}

int main(){
	int a,b;
	cin>>a;
	cin>>b;
	Ans(a,b);
	return 0;

}