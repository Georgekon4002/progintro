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
const int k=1000000;
long long int f;
int N;
long long int m=0;
cin>>N;
for(int d=0; d<10; d++){
    long long int a[k]={};
    for(int i=0; i<k; i++){
        a[i]=i+m;
    };
    for(int j=0; j<k; j++){
        f=add_digs(a[j],N);
        if(a[j]==f){cout<<a[j]<<endl; continue;}
        else continue;
    }
    m=m+k;
}
return 0;
}