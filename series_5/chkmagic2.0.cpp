#include <iostream>
#include "pzhelp"
using namespace std;

int N,a[150][150],check[225000];
struct sum{int sum[150];};

auto diag_check(){ //This function adds all the elements found in the main diagonals
    struct {int diag1_sum=0; int diag2_sum=0;} d;
    int l=0,c=0;
    for(int i=0; i<N; i++){
        d.diag1_sum+=a[l][c];
        l++; c++;
    }
    l=(N-1); c=0;
    for(int i=0; i<N; i++){
        d.diag2_sum+=a[l][c];
        l--; c++;
    }
    return d;
}

auto col_check(){ //This function adds all the elements of each column
    int colsum;
    struct sum c;
    for(int i=0; i<N; i++){
        colsum=0;
        for(int j=0; j<N; j++){
            colsum+=a[j][i];
        }
        c.sum[i]=colsum; 
    }
    
    return c; //We've saved the sums of each column in an array
}

auto lin_check(){ //This function adds all the elements of each line
    int linsum;
    struct sum l;
    for(int i=0; i<N; i++){
        linsum=0;
        for(int j=0; j<N; j++){
            linsum+=a[i][j];
        }
        l.sum[i]=linsum;
    }
    return l; //We've saved the sums of each line in an array
}

int main(){
    int linsum,colsum,diagsum;
    cin>>N;
    SKIP_LINE();
    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
        cin>>a[i][j];
        check[a[i][j]]=1;
        }
    }
    for(int i=0; i<(N*N)-1; i++){ //Checks if all numbers between 0 and (N^2)-1 are in the matrix
        if(check[i]!=1) {cout<<"no"<<endl; return 0;}
        else continue;
    } 
    //If this is the case it goes on...
    auto d=diag_check();
    //Checks if the sum of the main diagonals is the same
    if(d.diag1_sum!=d.diag2_sum) {cout<<"no"<<endl; return 0;}
    diagsum=d.diag1_sum; 
    //If this is the case we store this sum of the main diagonals
    auto l=lin_check();
    for(int i=0; i<N; i++){ //Checks if the sum of each line is the same across the matrix
        if(l.sum[i]!=l.sum[0]) {cout<<"no"<<endl; return 0;}
        else continue;
    }
    linsum=l.sum[0]; 
    //If this is the case we store this sum of the lines
    auto c=col_check();
    for(int i=0; i<N; i++){ //Checks if the sum of each column is the same across the matrix
        if(c.sum[i]!=c.sum[0]){cout<<"no"<<endl; return 0;}
        else continue;
    }
    colsum=c.sum[0]; 
    //If this is the case we store this sum of the columns
    if(colsum==linsum && colsum==diagsum) cout<<"yes"<<endl; //Checks if the sums of the columns,lines and main diagonals are the same
    //If this is the case... we have a magic square!
    else cout<<"no"<<endl;

    return 0;
}