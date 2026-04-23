#include <iostream>
#include <cmath>
using namespace std;

int add_digs(int a){
    int n,p,sum=0;
    while(a>0){
        n=a%10;
        p=pow(n, 4);
        sum=sum+p;
        a=a/10;
        }
    return sum;
}

int main(){
const int k=9000;
int m,f;
int a[k];
for(int i=0; i<k; i++){
    a[i]=i+1000;
};
for(int j=0; j<k; j++){
f=add_digs(a[j]);
if(a[j]==f){cout<<a[j]<<endl; continue;}
else continue;
}
return 0;
}