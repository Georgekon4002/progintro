#include <iostream>
#include <cmath>
using namespace std;

long long int add_digs(long long int a,int N){
    long long int n,p,sum=0;
    while(a>0){
        n=a%10;
        p=pow(n, N);
        sum=sum+p;
        a=a/10;
        }
    return sum;
}

int main(){
const int k=100000000;
long long int f;
int N;
cin>>N;
for(long long int i=0; i<k; i++){
    f=add_digs(i,N);
    if(i==f){cout<<i<<endl; continue;}
}
return 0;
}