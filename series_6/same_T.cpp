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

void bubblesort(int l[], int N){
    int i,j,temp;
    for(i=1; i<=N; i++){ 
        for(j=N-1; j>=i; j--){ 
            if (l[j] < l[j-1]){ 
                swap(l[j], l[j-1]);
            }
        }
    }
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
    bubblesort(A, N);
    bubblesort(B, N);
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