#include <iostream>
#include <windows.h>
using namespace std;


int main() {
	system("color 4");
	int n = 7;
	for( int i=0; i<n; i++){
		for(int j=1; j<=i+1; j++){
			cout<<"*";
		}
		for( int j=1; j<=n-i-1; j++){
			cout<<" ";
		}
		for( int j=1; j<=n-i+1; j++){
			cout<<" ";
		}
		for( int j=6; j<=n+i-1; j++){
			cout<<"*";
		}
		cout<<endl;
		}
	for(int i=0; i<=n; i++){
		for( int j=n; j>=i; j--){
			cout<<"*";
		}
		for( int j=7; j<=n+i-1; j++){
			cout<<" ";
		}
		for( int j=7; j<=n+i-1; j++){
			cout<<" ";
		}
		for( int j=1; j<=n-i+1; j++){
			cout<<"*";
		}
	cout<<endl;
	}
	return 0;
}
