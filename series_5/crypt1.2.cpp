#include <iostream>
#include <cstring>
#include <string>
#include "pzhelp"
using namespace std;

char cryptobet[26];
int check[26];
int c;
int p;
int j=0;
char ch;

int main(){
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
        while((p=getchar())!=EOF){
                if(p<'A' || p>'z') {
                    putchar(p); continue;
                }
                if(p>'Z' && p<'a') {
                    putchar(p); continue;
                }
                if(p>='a' && p<='z'){
                    putchar(cryptobet[p-'a']); continue;
                }
                if(p>='A' && p<='Z'){
                    putchar((cryptobet[p-'A']-32)); continue;
                }
            }
            j++;
        }
return 0;
}