#include <iostream>
using namespace std;

int main() {
    int k,m,f;
    cin>>m>>f;
    k=min(m, f);
    while(m%k!=0 || f%k!=0){
        k = k - 1;};
    cout<<m/k<<"/"<<f/k;    
    return 0;
}