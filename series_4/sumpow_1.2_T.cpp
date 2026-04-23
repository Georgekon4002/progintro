#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int a,b,c,d,e,f,g,h,N;
    long long int n,sum;
    const int k=10;
    cin>>N;
    for(a=0; a<=9; a++)
        for(b=0; b<=9; b++)
            for(c=0; c<=9; c++)
                for(d=0; d<=9; d++)
                    for(e=0; e<=9; e++)
                        for(f=0; f<=9; f++)
                            for(g=0; g<=9; g++)
                                for(h=0; h<=9; h++){
                                    n=a*pow(k,7)+b*pow(k,6)+c*pow(k,5)+d*pow(k,4)+e*pow(k,3)+f*pow(k,2)+g*k+h;
                                    sum=pow(a,N)+pow(b,N)+pow(c,N)+pow(d,N)+pow(e,N)+pow(f,N)+pow(g,N)+pow(h,N);
                                    if(n==sum){cout<<n<<endl;}
                                    else continue;
                                }
return 0;
}