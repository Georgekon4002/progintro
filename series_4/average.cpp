#include <iostream>
#include "pzhelp"
using namespace std;

double average(int K, double l[]){
    double sum,av;
    sum=0;
    for(int i=0; i<K; i++){
        sum=sum+l[i];
    }
    av=double(sum)/double(K);
    return av;
}

int main(){
  int N=0,M=0;
  double avli,avcol,s;
  cin>>N>>M; //Matrix dimensions input
  SKIP_LINE();
  double matr[N][M];
  double lina[N],cola[M];
  for(int i=0; i<N; i++) //Input
    for(int j=0; j<M; j++){
      cin>>matr[i][j];
    }
  for(int i=0; i<N; i++){
    for(int j=0; j<M; j++){
        s=s+matr[i][j];
    }
    lina[i]=double(s)/double(M);
    s=0;
  }
  for(int j=0; j<M; j++){
    for(int i=0; i<N; i++){
        s=s+matr[i][j];
    }
    cola[j]=double(s)/double(N);
    s=0;
  }
  avli=average(N,lina);
  avcol=average(M,cola);
  WRITELN(FORM(avli,0,3));
  WRITELN(FORM(avcol,0,3));
  return 0;
}