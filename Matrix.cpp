
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

class Matrix{
    public:
    double array[10][10];
    int rows;
    int columns;
    
    Matrix(int a,int b){
        rows=a;
        columns=b;
        for(int i=0;i<10;i++){
            for(int j=0;j<10;j++){
                array[i][j]=0.000000f;
            }
        }
    }
   
    void set(int a,int b,double val){
        array[a-1][b-1]=val;
    }

    double get(int i,int j){
        return array[i-1][j-1];
    }

    void add(Matrix A,Matrix B){
        for(int i=1;i<=A.rows;i++){
            for(int j=1;j<=A.columns;j++){
                double sum=A.get(i,j)+B.get(i,j);
                array[i-1][j-1]=ceil(sum * 1000000) / 1000000.0;
            }
        }
    }
    
    void print(){
        for(int i=0;i<rows;i++){

            for(int j=0;j<columns;j++){
                if(j!=columns-1){
                    printf("%.3f  ",array[i][j]);
                }
                else{
                    printf("%.3f \n",array[i][j]);
                }
            }
        }
    }

    void copy(Matrix A){
        for(int i=1;i<=A.rows;i++){
            for(int j=1;j<=A.columns;j++){
                double k;
                k=A.get(i,j);
                array[i-1][j-1]=k;
            }
        }
    }

    void scalarproduct(double k){
        for(int i=1;i<=rows;i++){
            for(int j=1;j<=columns;j++){
                array[i-1][j-1]=k*array[i-1][j-1];
            }
        }
    }

    void reducedrowhelp(int t){
        for(int i=t;i<rows;i++){
            double tt=array[i][t-1];
            for(int j=t;j<=columns;j++){
                if(array[t-1][t-1]==0){
                    continue;
                }
                else{
                    double k;
                    k=((array[t-1][j-1])/array[t-1][t-1]);
                    array[i][j-1]=array[i][j-1]-(k*tt);
                }
                
            }
        }
    }

    void reducedrowechelon(){
        for(int i=1;i<rows;i++){
            reducedrowhelp(i);
        }
    }

    void helpcramers(Matrix R,int col){
        int j=col;
        for(int i=1;i<=rows;i++){
            double k;
            k=R.get(i,1);
            array[i-1][j-1]=k;
        }
    }

    
};

double determinent(Matrix A){
    A.reducedrowechelon();
    double product;
    product=1;
    for(int i=1;i<=A.rows;i++){
        product=product*A.get(i,i);
    }
    if(product==product){
        return product;
    }
    else{
        return 0.0;
    }
   
}


