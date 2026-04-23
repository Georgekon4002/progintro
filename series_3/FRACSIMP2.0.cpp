#include <iostream>
using namespace std;

int main() {
    int m,f,k,fh,mh;
    cin>>m>>f;
    fh=f;
    mh=m;
     while(fh>0 && mh>0){
            if(mh>fh){mh=mh%fh;}
            else{fh=fh%mh;};
            k=mh+fh;
        };
    cout<<m/k<<"/"<<f/k;
    return 0;
}