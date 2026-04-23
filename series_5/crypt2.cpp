#include <iostream>
#include <cstring>
#include <string>
#include "pzhelp"
using namespace std;

char cryptobet[26];
char alphabet[26];
int check[26];
int c;
int p;
int j=0;
int pos=0;
char ch;
char command;
string plaintext;

int main(){
    for(int i=0; i<26; i++){
        cin>>cryptobet[i];
        c=cryptobet[i];
        check[c-'a']=1;
        alphabet[c-'a']=cryptobet[i];
    }
    for(int i=0; i<26; i++){
        if(check[i]!=1) {cout<<"error"<<endl; return 0;}
    }
    ch=getchar();
    if(ch=='\n'){
        command=getchar();
        SKIP_LINE();
    }
    if(command=='d'){
        while((p=getchar())!=EOF){
                if(p<'A' || p>'z') {
                    putchar(p); continue;
                }
                if(p>'Z' && p<'a') {
                    putchar(p); continue;
                }
                if(p>='a' && p<='z'){
                    for(int i=0; i<26; i++){
                        if(cryptobet[i]==char(p)) {pos=i; break;}
                        else continue;
                    }
                    putchar(alphabet[pos]); continue;
                }
                if(p>='A' && p<='Z'){
                    for(int i=0; i<26; i++){
                        if(cryptobet[i]==char(p+32)) {pos=i; break;}
                        else continue;
                    }
                    putchar((alphabet[pos]-32)); continue;
                }
            }
            j++;
    }
    else{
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