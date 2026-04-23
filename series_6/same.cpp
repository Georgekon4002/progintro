#include <iostream>
#include <cstdio>
using namespace std;

int N;
int count;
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

int maximum(int a[], int b[], int N){
    int maxar;
    for(int i=(N-1); i>0; i--){
        if(a[i]!=b[i]) {
            if(a[i]>b[i]) maxar=a[i];
            else maxar=b[i];
            break;
        }
        else continue;
    }
    return maxar;
}

int minimum(int a[], int b[], int N){
    int minar;
    for(int i=0; i<N; i++){
        if(a[i]!=b[i]) {
            if(a[i]<b[i]) minar=a[i];
            else minar=b[i];
            break;
        }
        else continue;
    }
    return minar;
}

int main(){
    cin>>N;
    int min,max;
    for(int i=0; i<N; i++){
        cin>>A[i];
    }
    for(int i=0; i<N; i++){
        cin>>B[i];
    }
    quicksort(A, 0, N-1);
    quicksort(B, 0, N-1);
    for(int i=0; i<N; i++){
        if(A[i]!=B[i]) break;
        else count++;
    }
    if(count==N) cout<<"yes"<<endl;
    else {cout<<"no"<<" ";
    max=maximum(A,B,N);
    min=minimum(A,B,N);
    cout<<min<<" "<<max<<endl;
    }
    return 0;
}