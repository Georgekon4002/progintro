#include <iostream>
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
    int n,x;
    int c=0;
    cin>>n>>x;
    int a_i[n];
    int next_j=n-1;
    int save_j=0;
    for(int i=0; i<n; i++){
        cin>>a_i[i];
    }
    quicksort(a_i, 0, n-1);
    for(int i=0; i<n-1; i++){
        for(int j=next_j; j>i; j--){
            if((a_i[i]+a_i[j])==x){
                c++;
                next_j=j-1;
                save_j=j;
                break;
            }
            else continue;
        }
        if((save_j-i)==1){
            save_j=0;
            break;
        }
    }
    cout<<c<<endl;
    return 0;
}