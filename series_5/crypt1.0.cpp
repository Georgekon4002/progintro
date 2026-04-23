#include <iostream>  
#include <cstring>  
#include <string>  
#include "pzhelp"  
using namespace std;  
  
char cryptobet[26];  
int check[26];  
int c;  
int p;  
char ch;
int e;
int count;
string plaintext;  
  
int main(){  
    int i=0;  
    for(int i=0; i<26; i++){  
        cin>>cryptobet[i];  
        c=cryptobet[i];  
        check[c-'a']=1;  
    }  
    for(int i=0; i<26; i++){  
        if(check[i]!=1) {cout<<"error"<<endl; return 0;}  
    }  
    ch=getchar();  
    if(ch=='\n'){   
    goto read;  
    }
    read: getline(cin,plaintext);
    int l=plaintext.size();
    count++;  
    for(int i=0; i<l; i++){  
        p=plaintext[i];
        if(p<'A' || p>'z') continue;  
        if(p>'Z' && p<'a') continue;
        if(p>='a' && p<='z'){  
            plaintext[i]=cryptobet[p-'a']; continue;
        }  
        if(p>='A' && p<='Z'){  
            plaintext[i]=(cryptobet[p-'A']-32); continue;  
        }  
        }
    print:  if(count==0){
                for(int i=0; i<l; i++){ 
                    cout<<plaintext[i]; 
                }
                }
            else{
                if(e<'A' || e>'z') cout<<char(e);  
                if(e>'Z' && e<'a') cout<<char(e);
                if(e>='a' && e<='z') cout<<cryptobet[e-'a']; 
                if(e>='A' && e<='Z') cout<<char(cryptobet[e-'A']-32);
                for(int i=0; i<l; i++){
                    cout<<plaintext[i];
                }
            }
    cout<<endl;
    if ((e=getchar())!=EOF) goto read;
    else return 0;
}  