#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;

int main(){
  int N;
  cin>>N;
  int c;
  for(int i=0; i<N+1; i++){
    c=getchar();
    if(i==0) continue;
    if(c>='A' &&  c<='Z'){
      cout<<char(c+32);
    }
    else if(c>='a' && c<='z'){
      cout<<char(c-32);
    }
    else cout<<char(c);
  }
  cout<<endl;
  return 0;
}