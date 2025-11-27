
#include <iostream>
#include <string>
#include <cmath>

using namespace std;


int strtoint(char str){
    int d=0;
    if(str =='1'){
        d=1;
    }
    return d;
}

long long bintolong(string s){
    long long n=s.length();
    long long ans=0;
    for(long long i=0;i<n;i++){
        ans=ans+(strtoint(s[i])*pow(2,n-1-i));
    }
    return ans;
}

int main(){
    string data;
    long long d;
    int prec1;
    int prec2;

    cout<<"d: ";
    cin>>d;
    cout<<"prec1: "; // this is for accuracy of curve 
    cin>>prec1; //standard perc1 take say 1000
    cout<<"prec2: ";
    cin>>prec2; // 100 mod perc2 == 0 
    cout<<"data: ";
    cin>>data;
    
    long long k=data.length();
    int countn=0;
    long long tt;
    tt=0;
    double array[prec2+100];
    double len;
    len=d/(double)prec2;
    string req;

    for(int i=0;i<k;i++){
        int flag=0;
        req="";
        if(data[i]=='N'){
            countn++;
            i++;
        }
        while(countn%2==1){
            if(data[i]=='N'){
                countn++;
                flag=1;
                break;
            }
            req=req+data[i];
            i++;
        }
        //cout<<req<<endl;
        countn=0;
        //cout<<req<<endl;
        if(flag==1){
        array[tt]=(bintolong(req))/(double)prec1;
        tt++;
        }
    }

    cout<<endl;
    cout<<endl;
    cout<<"xcoord= [";
    for(int i=0;i<tt-1;i++){
        double k;
        //cout<<"i "<<i<<endl;
        k=i*len;
        cout<<k<<",";
    }
    cout<<(tt-1)*len<<"]"<<endl;
    cout<<endl;
    cout<<endl;
    cout<<"ycoord= [";
    for(int i=0;i<tt-1;i++){
        cout<<array[i]<<",";
    }
    cout<<array[tt-1]<<"]"<<endl;

    //print x y
    cout<<endl;
    cout<<endl;
    for(int i=0;i<tt;i++){
        double k;
        //cout<<"i "<<i<<endl;
        k=i*len;
        cout<<k<<" "<<array[i]<<endl;;
    }

    return 0;
}


