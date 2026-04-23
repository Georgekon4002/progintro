#include <iostream>
#include <cstdio>
using namespace std;

int N;
int A[50000], B[50000]; 

void swap(int &x, int &y){
    int save;
    save=x; x=y; y=save;
}

int partition(int a[], int first, int last){
    int mid=a[(first+last)/2];
    int i=first;
    int j=last;
    while (true){
        while(a[i]<mid) i++;
        while(mid<a[j]) j--;
        if(i>=j) break;
        swap(a[i],a[j]);
        i++; j--;
    }
    return j;
    }

void quicksort(int a[], int first, int last){
    int k;
    if(first>=last) return;
    k=partition(a,first,last);
    quicksort(a,first,k);
    quicksort(a,k+1,last);
}

int main(){
    cin>>N;
    for(int i=0; i<N; i++){
        cin>>A[i];
    }
    for(int i=0; i<N; i++){
        cin>>B[i];
    }
    quicksort(A, 0, N-1);
    quicksort(B, 0, N-1);
    for(int i=0; i<N; i++){
        cout<<A[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<N; i++){
        cout<<B[i]<<" ";
    }
}