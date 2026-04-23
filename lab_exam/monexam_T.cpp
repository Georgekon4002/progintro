#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace  std;

int main(){
  int N;
  int res=0;
  int temp=0;
  cin>>N;
  int a[N+1];
  a[0]=0;
  for(int i=1; i<=N; i++){
    cin>>a[i];
  }
  res=std::min(a[1],a[2]);
  for(int i=1; i<=N; i++){
    for(int j=i+1; j<=N; j++){
      temp=(std::min(a[i],a[j]))*(j-i+1);
      if(temp>res) res=temp;
    }
  }
  cout<<res<<endl;
  return 0;
}