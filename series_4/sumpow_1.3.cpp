#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int a,b,c,d,e,f,g,h,N;
    long long int n,sum;
    cin>>N;
    int dec[10];
    for(int i=0; i<10; i++){
        dec[i]=pow(10,i);
    };
    long long int power[10];
    for(int j=0; j<10; j++){
        power[j]=pow(j,N);
    };
    for(a=0; a<=9; a++)
        for(b=0; b<=9; b++)
            for(c=0; c<=9; c++)
                for(d=0; d<=9; d++)
                    for(e=0; e<=9; e++)
                        for(f=0; f<=9; f++)
                            for(g=0; g<=9; g++)
                                for(h=0; h<=9; h++){
                                    n=(a*dec[7]+b*dec[6]+c*dec[5]+d*dec[4]+e*dec[3]+f*dec[2]+g*dec[1]+h);
                                    sum=(power[a]+power[b]+power[c]+power[d]+power[e]+power[f]+power[g]+power[h]);
                                    if(n==sum){cout<<n<<endl;}
                                    else continue;
                                }
return 0;
}
