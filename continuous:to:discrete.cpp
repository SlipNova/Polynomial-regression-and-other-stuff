
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

double funcval(double val){
    return val*val*val;
}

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

string helpbin(long long k){
    string val;
    if(k%2==1){
        val="1";
    }
    else{
        val="0";
    }
    return val;
}

string binn(long long val){
    string rval;
    rval="";
    while(val!=0){
        rval=helpbin(val)+rval;
        val=val/2;
        if(val==1){
            rval="1"+rval;
            break;
        }
    }
    if(val==0){
        rval="0";
    }
    return rval;
    
}

int main(){
    string data="";
    long long d;
    int prec1;
    int prec2;

    cout<<"d: ";
    cin>>d;
    cout<<"prec1: "; // this is for accuracy of curve 
    cin>>prec1; //standard perc1 take say 1000
    cout<<"prec2: ";
    cin>>prec2; // 100 mod perc2 == 0 
    cout<<"dividing into "<<100/prec2<<"% pieces of total d(interval)"<<endl; //standard perc2 take say 20

    long long array[prec2];
    double len;
    len=d/(double)prec2;
    //cout<<"t"<<len<<endl;

    for(int i=0;i<prec2;i++){
        double k;
        //cout<<"i "<<i<<endl;
        k=i*len;
        //cout<<"k "<<k<<endl;
        //cout<<"funcval "<<i<<" "<<ceil(1000*funcval(k))<<endl;
        array[i]=ceil(prec1*funcval(k));
        if(i!=prec2-1){
        data=data+binn(array[i])+"NN";
        }
        else{
            data=data+binn(array[i])+"N";
        }

    }

    data="N"+data;
    cout<<data<<endl;

    return 0;
}

