#include <iostream>
#include "pzhelp"
using namespace std;

int minar(int N, int l[]){ //Finds the minimum value of an array
  int min=l[0];
  for(int i=0; i<N; i++){
    if(l[i]<min)min=l[i];
    else continue;
  }
  return min;
}

int maxar(int N, int l[]){ //Finds the maximum value of an array
  int max=l[0];
  for(int i=0; i<N; i++){
    if(l[i]>max)max=l[i];
    else continue;
  }
  return max; 
}

int main(){
  int N=0,M=0;
  int min,max,maxh,minh;
  cin>>N>>M; //Matrix dimensions input
  SKIP_LINE();
  int matr[N][M];
  int mina[N],maxa[M];
  for(int i=0; i<N; i++) //Input
    for(int j=0; j<M; j++){
      cin>>matr[i][j];
    }
  maxh=matr[0][0]; minh=matr[0][0];
  for(int i=0; i<M; i++){ //Searching for the max value of each column
        for(int j=0; j<N; j++){
            if(matr[j][i]>maxh)maxh=matr[j][i];
            else continue;
        }
  maxa[i]=maxh;
  maxh=0;
  }
  for(int i=0; i<N; i++){ //Searching for the min value of each line
        for(int j=0; j<M; j++){
            if(matr[i][j]<minh)minh=matr[i][j];
            else continue;
        }
  mina[i]=minh;
  minh=100000;
  }
  min=minar(M,maxa);
  max=maxar(N,mina);
  cout<<min<<endl;
  cout<<max<<endl;
  return 0;
}