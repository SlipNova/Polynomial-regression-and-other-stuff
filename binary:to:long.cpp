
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
    string s="110010";
    cout<<bintolong(s);
    return 0;
}

