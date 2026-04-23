#include <iostream>
#include "pzhelp"
using namespace std;

int N,a[150][150],check[225000];
int diag1_sum,diag2_sum,d;
int col_sum[150],colsum,c;
int lin_sum[150],linsum,l;

void diag_check(){ //This function adds all the elements found in the main diagonals
    int l=0,c=0;
    for(int i=0; i<N; i++){
        diag1_sum+=a[l][c];
        l++; c++;
    }
    l=(N-1); c=0;
    for(int i=0; i<N; i++){
        diag2_sum+=a[l][c];
        l--; c++;
    }
}

void col_check(){ //This function adds all the elements of each column
    for(int i=0; i<N; i++){
        colsum=0;
        for(int j=0; j<N; j++){
            colsum+=a[j][i];
        }
        col_sum[i]=colsum;
    }
}

void lin_check(){ //This function adds all the elements of each line
    for(int i=0; i<N; i++){
        linsum=0;
        for(int j=0; j<N; j++){
            linsum+=a[i][j];
        }
        lin_sum[i]=linsum;
    }
}

int main(){
    cin>>N;
    SKIP_LINE();
    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
        cin>>a[i][j];
        check[a[i][j]]=1;
        }
    }
    //Checks if all numbers between 0 and (N^2)-1 are in the matrix
    for(int i=0; i<(N*N)-1; i++){ 
        if(check[i]!=1) {cout<<"no"<<endl; return 0;}
        else continue;
    } 
    //If this is the case it goes on...
    //Checks if the sum of the main diagonals is the same
    diag_check();
    if(diag1_sum!=diag2_sum) {cout<<"no"<<endl; return 0;}
    d=diag1_sum; 
    //Checks if the sum of each column is the same across the matrix
    col_check();
    for(int i=0; i<N; i++){
        if(col_sum[i]!=col_sum[0]) {cout<<"no"<<endl; return 0;}
    }
    c=col_sum[0];
    //Checks if the sum of each line is the same across the matrix
    lin_check();
    for(int i=0; i<N; i++){ 
        if(lin_sum[i]!=lin_sum[0]) {cout<<"no"<<endl; return 0;}
    }
    l=lin_sum[0];
    //Checks if the sums of the columns,lines and main diagonals are the same
    if(c==l && c==d) cout<<"yes"<<endl; 
    //If this is the case... we have a magic square!
    else cout<<"no"<<endl;
}