#include <iostream>
using namespace std;

int main(){
  const int MAX=1000000;
  int N,M,x;
  cin>>N>>M;
  int a[MAX];
  cin>>x;
  a[0]=x;
  int s=0;
  if(a[0]%M==0){
    s=a[0];
  }
  for(int i=1; i<N; i++){
    cin>>x;
    a[i]=x+a[i-1];
    if(a[i]%M==0)s=a[i];
  }
  for(int i=N-1; i>=0; i--){
    for(int j=0; j<i-1; j++){
      if((a[i]-a[j])%M==0 && (a[i]-a[j])>=s){
        s=a[i]-a[j];
      }
    }
  }
  cout<<s<<endl;
  return 0;
}