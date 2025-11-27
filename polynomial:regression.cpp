
#include <iostream>
#include <fstream>
#include <string>
#include "Matrix.cpp"
#include <cmath>
#include <algorithm>

using namespace std;

double summe(int power,double xcoord[],double ycoord[],int len){
    double sum;
    sum=0;
    for(int i=0;i<len;i++){
        sum=sum+pow(xcoord[i],power)*ycoord[i];
    }
    return sum;
}

double summ(int power,double array[],int len){
    double sum;
    sum=0;
    for(int i=0;i<len;i++){
        sum=sum+pow(array[i],power);
    }
    return sum;
}

int main(){
    int n;
    cout<<endl;
    cout<<"Enter total count of point: ";
    cin>>n;
    
    int maxxx;
    cout<<"Enter the maxdeg(p(x)): ";
    cin>>maxxx;

    double xcoord [n];
    double ycoord [n];
    string str;
    cout<<"Enter the name of txt file: ";
    cin>>str;

    std::ifstream input(str);
    for (int i=0;i<n;i++) {
        input>>xcoord[i]>>ycoord[i];
    }

    double arr[n+2];
    int tt;
    tt=1;
    for(int i=1;i<=n+1;i++){
        arr[i]=summ(tt,xcoord,n);
        tt++;
        //cout<<arr[i]<<" ";
    }

    int len=maxxx+1;
    Matrix M(len,len);
    for(int i=1;i<=len;i++){
        for(int j=1;j<=len;j++){
            int mm;
            mm=i+j-2;
            M.set(i,j,arr[mm]);
        }
    }
    M.set(1,1,n);
    //M.print();

    Matrix CM(len,len);
    CM.copy(M);
    //Matrix H(len,len);
    //H.copy(CM);
    //cout<<determinent(CM)<<"t"<<endl;

    double anotherarr[n+2];
    tt=0;
    for(int i=1;i<=len;i++){
        anotherarr[i]=summe(tt,xcoord,ycoord,n);
        tt++;
    }

    Matrix N(len,1);
    for(int i=0;i<len;i++){
        N.set(i+1,1,anotherarr[i+1]);
    }

    //test printting::::
    cout<<endl;
    cout<<"Matrix M:"<<endl;
    M.print();
    cout<<endl;
    cout<<"Matrix N:"<<endl;
    N.print();
    cout<<endl;

    double sol[len];//length of say 5
    //cout<<determinent(M)<<endl;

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
    cout<<"Solution Coeff Matrix"<<endl;
    Coeff.print();
    cout<<endl;

    return 0;
}

