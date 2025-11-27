
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

double theoy(double x,double m,double c);
 
int main(){
    int n;
    cout<<"Enter total count of point: ";
    cin>>n;

    double xcoord [n];
    double ycoord [n];
    string str;
    cout<<"Enter the name of txt file: ";
    cin>>str;

    std::ifstream input(str);
    for (int i=0;i<n;i++) {
        input>>xcoord[i]>>ycoord[i];
    }
    
    double xi2=0;
    double xi=0;
    double xiyi=0;
    double yi=0;
    for(int i=0;i<n;i++){
        xi2=xi2+xcoord[i]*xcoord[i];
        xi=xi+xcoord[i];
        yi=yi+ycoord[i];
        xiyi=xiyi+xcoord[i]*ycoord[i];
    }
    double m,c,denom;
    denom=n*xi2-xi*xi;
    m=(-xi*yi+n*xiyi)/denom;
    c=(yi*xi2-xi*xiyi)/denom;
    cout<<"Your linear equation is y="<<m<<"x + "<<c<<endl;

    double allavgerror,avgerror;
    avgerror=0;
    for(int i=0;i<n;i++){
        avgerror=avgerror+abs((abs(ycoord[i])-abs(theoy(xcoord[i],m,c)))*100)/abs((theoy(xcoord[i],m,c)));
    }
    allavgerror=avgerror/n;
    cout<<"On an avg there is an error of about "<<allavgerror<<"%"<<endl;

  return 0;

}

double theoy(double x,double m,double c){
    double y;
    y=m*x+c;
    return y;
}