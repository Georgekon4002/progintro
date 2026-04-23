#include <iostream>
using namespace std;

int main(){
    int M,N;
    int c=0;
    cin>>M>>N;
    if(M%2==0) c++;
    if(N%2==0) c++;
    cout<<c<<endl;
    return 0;
}