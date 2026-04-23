#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;

int main(){
  int N;
  cin>>N;
  int a[N+1];
  a[0]=0;
  for (int i=1; i<=N; i++){
    cin>>a[i];
  }
  int temp;
  int left=1, right=N;
  int maximum=(std::min(a[N],a[1]))*N;
  while (left<right){
    if(a[left]<a[right]){
      temp=a[left]*(right-left+1);
      left++;
    }
    else{
      temp=a[right]*(right-left+1);
      right--;
    }
     maximum=std::max(maximum, temp);
  }
  cout<<maximum<<endl;
  return 0;
}
