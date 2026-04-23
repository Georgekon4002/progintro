#include <iostream>
using namespace std;

int main(){
  int N,K;
  cin>>N>>K;
  int a[N+1];
  int res=0;
  int temp=0;
  a[0]=0;
  for(int i=1; i<=N; i++){
    cin>>a[i];
    if(a[i]>=K){
      res=1;
      cout<<res<<endl;
      return 0;
    }
  }
  for(int i=1; i<=N; i++){
    int sum=a[i];
    for(int j=i+1; j<=N; j++){
      sum+=a[j];
      if(sum>=K){
        if(temp==0) res=j-i+1;
        temp=j-i+1;
        break;
      }
    }
  if(temp<res) res=temp;
  }
  if(temp==0) res=0;
  cout<<res<<endl;
  return 0;
}