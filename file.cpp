#include <bits/stdc++.h>
using namespace std;

int main(){
	ifstream is("name.txt");
	string name, thar;
	int age ;
	while(is>>name>>thar>>age){
		cout<<name<<" "<<thar<<" "<<age<<endl;
	}
}