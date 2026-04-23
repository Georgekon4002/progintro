#include <iostream>
#include <cmath>
using namespace std;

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
    int N;
    int c=0;
    int i=0;
    cin>>N;
    int add[3000];
    for(int n=0; n<20; n++){
        for(int m=0; m<15; m++){
            for(int k=0; k<10; k++){
                add[i]=pow(2,n)+pow(3,m)+pow(5,k);
                i++;
            }
        }
    }
    quicksort(add, 0, i-1);
    for(int j=0; j<3000; j++){ 
        if(add[j]>N) break;
        else if(add[j]==add[j+1]) continue;
        else c++;
    }
    cout<<c<<endl;
    return 0;
}