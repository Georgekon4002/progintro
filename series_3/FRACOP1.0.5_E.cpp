#include <iostream>
using namespace std;

void init(int a, int b, int c, int d, char o){ 
//This function initializes the data, so that there are no negative denominators.
//It is also responsible for the detection of "Division by zero errors"
  if (b<0){a=-a; b=-b;};
  if (d<0){c=-c; d=-d;};
  if(b==0||d==0){cout<<"error"<<endl;}
  if(o=='/' && c==0){cout<<"error"<<endl;}
}

void beautif(int m, int r, int f){     
/*This function "beautifies" the output.
It turns the modulo and the denominator of the mixed fraction positive in order for a single minus to be printed if
the result is negative*/
  if(m<0){
    if(r==0){cout<<"-"; m=-m;}
      else{m=-m;};
  };
  if(f<0){f=-f;};
  if(m==0){f=1;};
}

int gcd(int fh, int mh){
//This function is responsible for finding the greatest common divisor
  while(fh>0 && mh>0){
    if(mh>fh){mh=mh%fh;}
      else{fh=fh%mh;};
  };
  return (mh+fh);
}

int main() {
  char o;
  int N,i,a,b,c,d,e,f,r,m,k,mh,fh;
  cin>>N; //The number of the operations we need to do
  for(i=1;i<=N;i++){
    cin>>o>>a>>b>>c>>d; //Operation, 1st Nominator, 1st Denominator, 2nd Nominator, 2nd Denominator
      init(a,b,c,d,o);
      switch(o){
        case '+':{
                   e=(a*d)+(c*b); f=b*d;}; break;
        case '-':{
                   e=(a*d)-(c*b); f=b*d;}; break;
        case '*':{
                   e=a*c; f=b*d;}; break;
        case '/':{
                   e=a*d; f=b*c;
                   if(f<0){f=-f;e=-e;}}; break; //Beautify
      };
      r=e/f;
      m=e%f;
      beautif(m,r,f);
      fh=f; mh=m;
      k=gcd(fh,mh);
      if(k!=0) cout<<r<<" "<<m/k<<" "<<f/k<<endl;
        if(m==0){cout<<r<<" "<<m<<" "<<1<<endl;}
      else cout<<r<<" "<<m/k<<" "<<f/k<<endl;
  }
      return 0;
}