#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;

int main(){
  int N,K;
  cin>>N>>K;
  int a[N+1];
  int x;
  int c=0;
  int temp=0;
  int res=0;
  int sum=0;
  a[0]=0;
  for(int i=1; i<=N; i++){
    cin>>x;
    a[i]=a[i-1]+x;
    if(x>=K){
      res=1;
      cout<<res<<endl;
      return 0;
    }
  }
  if(a[N]<K){
    res=0;
    cout<<res<<endl;
    return 0;
  }
  if(a[N]==K){
    res=N;
    cout<<res<<endl;
    return 0;
  }
  for(int i=1; i<=N; i++){
    for(int j=i; j<=N; j++){
      sum=a[j]-a[i-1];
      temp++;
      if(sum>=K){
        if(c==0) res=temp;
        c++;
        res=std::min(res,temp);
        break;
      }
    }
  temp=0;
  }
  cout<<res<<endl;
  return 0;
}