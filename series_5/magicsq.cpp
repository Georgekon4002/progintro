#include <iostream>
#include "pzhelp"
using namespace std;

int main(){
    int n,ms[20][20],j,k=0,l,c;
    char d;
    input: cin>>n;
    if(n%2==0){cout<<"Give an odd number. Do you want to repeat? (Y/N)"<<endl;
        cin>>d;
        if(d=='Y')goto input;
        else if (d=='N') return 0;
    }
    else{
        l=n/2;
        c=n;
        for(int i=0; i<n; i++){
            c--;
            ms[l][c]=k;
            k++;
            for(int j=0; j<(n-1); j++){
                c=(c+1)%n;
                l=(l+1)%n;
                ms[l][c]=k;
                k++;
            }
        }
        for(int i=0; i<=n-1; i++){
            for(int j=0; j<=n-1; j++){
            WRITE(FORM(ms[i][j], 4));
        }
        cout<<endl;
    }
    return 0;
    }
}