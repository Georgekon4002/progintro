#include <iostream>
using namespace std;

int main() {
  char o;
  int N,i,a,b,c,d,e,f,r,m,k,mh,fh;
  cout<<"Give me the number of fractional operations you would like me to calculate"<<endl;
  cin>>N;
  if(N<=0){cout<<"Give a positive value for N"<<endl; return 0;}
  cout<<"In each line give me the symbol of the operation,"<<endl<<
  "the numenator and denominator of the first fraction"<<endl<<
  "and the numenator and denominator for the second one."<<endl<<
  "Seperate the numbers using space."<<endl;
  for(i=1;i<=N;i++){
    cin>>o>>a>>b>>c>>d;
    if (b<0){a=-a; b=-b;};
    if (d<0){c=-c; d=-d;};
    if(b==0||d==0){cout<<"Don't try dividing by zero!"<<endl;}
    else if(o=='/' && c==0){cout<<"Don't try dividing by zero!"<<endl;}
    else{
      switch(o){
        case '+':{
                   e=(a*d)+(c*b); f=b*d;}; break;
        case '-':{
                   e=(a*d)-(c*b); f=b*d;}; break;
        case '*':{
                   e=a*c; f=b*d;}; break;
        case '/':{
                   e=a*d; f=b*c;
                   if(f<0){f=-f;e=-e;}}; break;
      };
      r=e/f;
      m=e%f;
      if(m<0){
        if(r==0){cout<<"-"; m=-m;}
        else{m=-m;};
      };
      if(f<0){f=-f;};
      if(m==0){f=1;};
      fh=f;
      mh=m;
      while(fh>0 && mh>0){
        if(mh>fh){mh=mh%fh;}
        else{fh=fh%mh;};
        k=mh+fh;};
      if(k!=0){
          if(m==0){cout<<r<<" "<<m<<" "<<1<<endl;}
          else{cout<<r<<" "<<m/k<<" "<<f/k<<endl;};}
      else{cout<<r<<" "<<m<<" "<<f<<endl;};
      };
    };
  }
