#include <iostream>
using namespace std;

int main(){
  const int MAX=2000000;
  int a_i[MAX];
  int N,K;
  long long int c=0;
  cin>>N>>K;
  for(int i=0; i<N; i++){
    cin>>a_i[i];
  }
  for(int i=0; i<N; i++){
    int sum=a_i[i];
    if(sum<=K) c++;
    for(int j=i+1; j<N; j++){
      sum+=a_i[j];
      if(sum<=K) c++;
      else break;
    }
  }
  cout<<c<<endl;
  return 0;
}