#include <iostream>
using namespace std;

void swap(int &x, int &y){
    int save;
    save=x; x=y; y=save;
}

bool swapable(int a[],int n){
    bool swapab;
    for(int i=0; i<n-1; i++){
        if(a[i]>0 && a[i+1]<0){
            swapab=true;
            break;
        }
        else if(i==n-2) swapab=false;
        else continue;
    }
    return swapab;
}

int main(){
    int N;
    int c=0;
    bool swapa;
    cin>>N;
    int table[N];
    for(int i=0; i<N; i++){
        cin>>table[i];
    }
    swapa=swapable(table,N);
    while(swapa){ 
        for(int i=0; i<N-1; i++){
            if(table[i]>0 && table[i+1]<0){
                swap(table[i], table[i+1]);
                c++;
            }
        }
        swapa=swapable(table, N);
    }
    cout<<c<<endl<<table[0]<<endl<<table[N-1]<<endl;
    return 0;
}