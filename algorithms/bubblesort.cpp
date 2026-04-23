#include "pzhelp"
#include <iostream>
using namespace std;

void swap(int &x, int &y){
    int save;
    save=x; x=y; y=save;
}

void bubblesort(int a[],int N){
  for(int i=0; i<N-2; i++)
    for(int j=N-2; j>i; j--)
      if(a[j]>a[j+1])
        swap(a[j], a[j+1]);
}