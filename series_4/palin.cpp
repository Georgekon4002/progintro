#include <iostream>
#include <cstring>
#include <string>
#include <cctype>
#include "pzhelp"
using namespace std;

int main(){
    int N,l;
    int p=0;
    bool palin;
    float r;
    cin>>N; //The number of strings we want to check
    SKIP_LINE();
    for(int i=0; i<N; i++){
        string str;
        getline(cin,str);
        l=str.length();
        if (l>20) {cout<<"error"<<endl; continue;} //No more than 20 characters are allowed
        else if (str.empty()) {cout<<"empty"<<endl; continue;} //Empty strings
        else{
            if(l==1){palin=true; goto result;} //A single character or letter or number is a palindrome
            for(int j=0; j<(l/2); j++){ //Palindrome check
                if(str[j]!=str[l-j-1]){palin=false; break;}
                else palin=true;
            }
            result: if(palin){cout<<"yes"<<endl; p++;}
                    else{cout<<"no"<<endl;}
        }
    }
r=(float(p)/float(N))*100; //Percentage of palindromes out of all the given strings
WRITELN(FORM(r,6,3));
return 0;
}