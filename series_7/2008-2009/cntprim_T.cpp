#include <iostream>
#include <cstdio>
#include "pzhelp"
using namespace std;

bool prime_check(int n){ 
	if(n==1 || n==0) return false;
	for(int i=2; i*i<=n; i++){
		if(n%i==0) return false;
	}
	return true;
}

int main(){
	int N;
    cin>>N;
    int c=0;
	for(int i=1; i<=N; i++){
		if(prime_check(i)){
		    c++;
		}
	}
    cout<<c<<endl;
	return 0;
}