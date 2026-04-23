#include <iostream>
using namespace std;

int main() {
    char o;
    int N,i,a,b,c,d,e,f,r,m,k,fh,mh;
    cin>>N;
    if(N<=0){cout<<"Insert a positive value for N";}
    else{
    for(i=1;i<=N;i++){
        cin>>o>>a>>b>>c>>d;
        if (b<0){a=-a; b=-b;};
        if (d<0){c=-c; d=-d;};
        if(b==0||d==0){
            cout<<"error"<<endl;}
            else{
        switch(o){
            case '+':{
                e=(a*d)+(c*b); f=b*d;}; break;
            case '-':{
                e=(a*d)-(c*b); f=b*d;}; break;
            case '*':{
                e=a*b; f=c*d;}; break;
            case '/':{
                if(c==0){cout<<"error"<<endl;}
                else{
                e=a*d; f=b*c;};}; break;
             }
        r=e/f;
        m=e%f;
        if(m==0){f=1;};
        if(m<0){
            if(r==0){cout<<"-"; m=-m;}
            else{m=-m;};
        };
        fh=f;
        mh=m;
        while(fh>0 && mh>0){
            if(mh>fh){mh=mh%fh;}
            else{fh=fh%mh;};
            k=mh+fh;};
        cout<<r<<" "<<m/k<<" "<<f/k<<" "<<endl;
        }
    }
    return 0;
};
}