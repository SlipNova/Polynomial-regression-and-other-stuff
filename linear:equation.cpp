
#include <iostream>
#include <string>
#include <cmath>
#include "Matrix.cpp"
#include <algorithm>


using namespace std;

int main(){
    int m,n;
    m=5;
    n=5;
    Matrix M(m,n);
    Matrix CM(m,m);
    Matrix N(m,1);
    int len=m;
    double sol[len];

    //make it here
    M.set(1,2,1);
    M.set(1,3,1);
    M.set(1,4,1);
    M.set(1,5,1);
    M.set(1,1,1);

    M.set(2,1,2);
    M.set(2,2,4);
    M.set(2,3,5);
    M.set(2,4,234);
    M.set(2,5,24333);

    M.set(3,1,34);
    M.set(3,2,2);
    M.set(3,3,454);
    M.set(3,4,3333);
    M.set(3,5,2);
    M.set(4,1,25);
    M.set(4,2,14);
    M.set(4,3,3);
    M.set(4,4,333);
    M.set(4,5,3333);

    M.set(5,1,6);
    M.set(5,2,2);
    M.set(5,3,45);
    M.set(5,4,53);
    M.set(5,5,643);

    N.set(1,1,1);
    N.set(2,1,33);
    N.set(3,1,333);
    N.set(4,1,333);
    N.set(5,1,333);

    //make something for inputs or maybe later or maybe never

    CM.copy(M);
    for(int i=1;i<=len;i++){
        M.helpcramers(N,i);
        sol[i-1]=determinent(M);
        //cout<<determinent(M)<<"  ";
        M.copy(CM);
    }
    sol[len]=determinent(CM);

    /*cout<<determinent(CM)<<endl;
      cout<<determinent(H);
      M.print();
      for(int i=0;i<len+1;i++){
        cout<<sol[i]<<" ";
    }
    */

    Matrix Coeff(len,1);
    for(int i=1;i<=len;i++){
        double b;
        b=sol[i-1]/sol[len];
        Coeff.set(i,1,b);
    }

    Coeff.print();


    return 0;
}

