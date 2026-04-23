#include <iostream>
#include <cstdio>
#include "pzhelp"
using namespace std;

int count(int num){
    int cnt=0;
    for(int j=1; j<=sqrt(num); j++){
        if(num%j==0){
            if(num/j==j){
                cnt++;
            }
            else{
                cnt+=2;
            }
        }
    }
    return cnt;
}

int main(){
    int N;
    cin>>N;
    int D;
    D=count(N);
    int divs[D];
    int check[N+1];
    for(int j=0; j<N+1; j++){
        check[j]=0;
    }
    int c=0,i=0,n=1,s=0;
    int next_n=2;
    for(int j=1; j<=sqrt(N); j++){
        if(N%j==0){
            if(N/j==j){
                divs[i++]=j;
            }
            else{
                s++;
                divs[i++]=j;
                divs[D-s]=N/j;
            }
        }
    }
    for(int j=1; j<D; j++){
        for(int n=next_n; n<=N; n++){
            if(n%divs[j]==0){
                check[n]+=1;
            }
            else continue;
        }
        next_n=divs[j+1];
    }
    for(int j=0; j<N+1; j++){
        if(check[j]>0){c++;}
        else continue;
    }
    cout<<c<<endl;
    return 0;
}