#include "pzhelp"
#include <iostream>
#include <cstring>
using namespace std;

int main(){
  char line[61], word[21];
  int c;
  int cp=0; //Character Position in one word
  int wp=0; //Word Position in one line
  int wc=0; //Words counter
  int lc=0; //Lines counter
  int sc=0; //Spaces written counter
  int gc=0; //Gaps written counter
  int remains=0; //Remaining spaces (checked when the next word doesn't fit in the line)
  int gaps=0; //Gaps between two words in a line

  c=getchar();
  while(c!=EOF){
    cp=0;
    while(c!=' ' && c!='\n'){
      word[cp++]=c;
      c=getchar();
    }
    if(cp+wp<=60){
      for(int i=wp; i<cp+wp; i++){
        line[i]=word[i-wp];
      }
      wp+=cp;
      line[wp]=' ';
      wp++;
      wc++;
    }
    else{
      remains=61-wp;
      gaps=wc;
      if(lc==0){gaps--;};
      int new_spaces=remains/gaps; //Number of spaces that can be put between each word of a line
      int new_remains=remains%gaps; //Number of remaining spaces after putting the number of new spaces between each word of a line
          for(int i=0; i<wp; i++){
            cout<<line[i];
            if(i==wp || i+sc-gaps+2>60) break;
            if(line[i]==' '){
              gc++;
              sc++;
              for(int j=0; j<new_spaces; j++){ //Adds the new spaces
                cout<<" ";
                sc++;
              }
              if(gc>gaps-new_remains && new_remains>0){ //Adds the remaining spaces in the last words of the line
                cout<<" ";
                sc++;
              }
            }
          }
      cout<<endl;
      lc++;
      wc=0; remains=0; gaps=0; gc=0; sc=0; //Initializing...
      wp=cp;
      for(int i=0; i<cp; i++){
        line[i]=word[i];
      }
      line[wp++]=' ';
    }
    while (true){
      c=getchar();
      if(c!=' ' && c!= '\n') {
        break;
      }
    }
  }
  for(int i=0; i<wp-1; i++){
    cout<<line[i];
  }
  cout<<endl;
  return 0;
  }